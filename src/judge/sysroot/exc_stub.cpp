// Thư viện hỗ trợ được link vào MỌI chương trình chạy trên trình duyệt (bài của học sinh, gen/ref/validator).
//
// 1. Thư viện C++ của WASI không hỗ trợ exception. Các hàm thay thế dưới đây cho phép
//    chương trình có `throw` vẫn biên dịch được; khi thực sự ném exception thì dừng
//    với thông báo rõ ràng (bộ chấm báo "Lỗi chạy").
// 2. Tăng tốc cin/cout (xem phần hsgo_fastio bên dưới).
#include <cerrno>
#include <climits>
#include <cmath>
#include <cstddef>
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <locale>
#include <string>
#include <type_traits>

extern "C" {
void* __cxa_allocate_exception(std::size_t) {
  std::fputs("HSGO: chuong trinh nem exception (throw) - khong ho tro tren trinh duyet\n", stderr);
  std::abort();
}
void __cxa_throw(void*, void*, void (*)(void*)) { std::abort(); }
void __cxa_free_exception(void*) { std::abort(); }
}

// ---------- Tăng tốc cin/cout ----------
// libc++.a dựng sẵn cho wasm (gói @yowasp/clang) được biên dịch không tối ưu, và phần đọc số của nó dùng
// vector 32 byte bị tách thành mã vô hướng: `cin >> x` chậm ~40 lần so với g++, `cout << x` ~10 lần.
// Ngoài ra cin của libc++ không có bộ đệm (getc + ungetc cho mỗi ký tự) và stdout sau freopen vẫn đệm
// theo dòng (mỗi dòng một lần gọi ra JavaScript). Phần dưới đây:
//   - thay facet num_get/num_put (đọc/ghi số) bằng bản viết tay, dùng cho cin/cout/cerr và mọi
//     stream tạo sau (ifstream, ofstream, stringstream) qua locale::global;
//   - cin đọc theo khối 64 KB khi học sinh đã gọi ios::sync_with_stdio(false) (như g++); nếu chưa gọi
//     thì vẫn đọc từng ký tự qua getc để dùng lẫn với scanf/getchar vẫn đúng;
//   - stdout đệm toàn phần (run-worker.js gọi fflush khi chương trình gặp lỗi chạy để không mất output).
// Trường hợp hiếm (hex/oct, hexfloat) chuyển về bản gốc của libc++.
namespace hsgo_fastio {
using namespace std;
typedef istreambuf_iterator<char> II;
typedef ostreambuf_iterator<char> OI;

static_assert(sizeof(OI) == sizeof(void*), "ostreambuf_iterator chỉ chứa con trỏ streambuf");
static inline streambuf* sbuf_of(const OI& it) { return *reinterpret_cast<streambuf* const*>(&it); }
static inline bool decimal(const ios_base& io) { return (io.flags() & ios_base::basefield) == ios_base::dec; }
static inline bool isdig(char c) { return (unsigned)(c - '0') < 10; }

struct Get : num_get<char> {
  explicit Get(size_t refs = 0) : num_get<char>(refs) {}

  // Đọc dấu và trị tuyệt đối. any = có ít nhất một chữ số; ovf = vượt unsigned long long.
  static II scan(II in, II end, ios_base::iostate& err, bool& neg, unsigned long long& mag, bool& ovf, bool& any) {
    neg = false; mag = 0; ovf = false; any = false;
    if (in != end && (*in == '-' || *in == '+')) { neg = *in == '-'; ++in; }
    for (; in != end; ++in) {
      unsigned d = (unsigned)(*in - '0');
      if (d > 9) break;
      any = true;
      if (mag > (ULLONG_MAX - d) / 10) ovf = true; else mag = mag * 10 + d;
    }
    if (in == end) err |= ios_base::eofbit;
    return in;
  }
  template <class T> static II gets(II in, II end, ios_base::iostate& err, T& v) {
    bool neg, ovf, any; unsigned long long m;
    in = scan(in, end, err, neg, m, ovf, any);
    if (!any) { v = 0; err |= ios_base::failbit; return in; }
    typedef typename make_unsigned<T>::type U;
    unsigned long long lim = neg ? (unsigned long long)(U)numeric_limits<T>::max() + 1 : (unsigned long long)numeric_limits<T>::max();
    if (ovf || m > lim) { v = neg ? numeric_limits<T>::min() : numeric_limits<T>::max(); err |= ios_base::failbit; return in; }
    v = neg ? (T)(U)(0 - (U)m) : (T)m;
    return in;
  }
  template <class T> static II getu(II in, II end, ios_base::iostate& err, T& v) {
    bool neg, ovf, any; unsigned long long m;
    in = scan(in, end, err, neg, m, ovf, any);
    if (!any) { v = 0; err |= ios_base::failbit; return in; }
    if (ovf || m > numeric_limits<T>::max()) { v = numeric_limits<T>::max(); err |= ios_base::failbit; return in; }
    v = neg ? (T)(0 - (T)m) : (T)m;
    return in;
  }
  template <class T, class F> static II getf(II in, II end, ios_base::iostate& err, T& v, F conv) {
    char buf[512]; size_t n = 0; bool dig = false;
    auto put = [&](char c) { if (n < sizeof buf - 1) buf[n++] = c; };
    if (in != end && (*in == '-' || *in == '+')) { put(*in); ++in; }
    for (; in != end && isdig(*in); ++in) { put(*in); dig = true; }
    if (in != end && *in == '.') { put('.'); ++in; for (; in != end && isdig(*in); ++in) { put(*in); dig = true; } }
    if (dig && in != end && (*in == 'e' || *in == 'E')) {
      put(*in); ++in;
      if (in != end && (*in == '-' || *in == '+')) { put(*in); ++in; }
      for (; in != end && isdig(*in); ++in) put(*in);
    }
    if (in == end) err |= ios_base::eofbit;
    buf[n] = 0;
    if (!dig) { v = 0; err |= ios_base::failbit; return in; }
    int saved = errno; errno = 0;
    char* p; T r = conv(buf, &p);
    bool range = errno == ERANGE;
    errno = saved;
    if (p != buf + n) { v = 0; err |= ios_base::failbit; return in; }
    v = r;
    if (range) err |= ios_base::failbit;
    return in;
  }

#define HSGO_GET(T, F) \
  II do_get(II a, II b, ios_base& io, ios_base::iostate& e, T& v) const override { \
    return decimal(io) ? F(a, b, e, v) : num_get<char>::do_get(a, b, io, e, v); }
  HSGO_GET(long, gets)
  HSGO_GET(long long, gets)
  HSGO_GET(unsigned short, getu)
  HSGO_GET(unsigned int, getu)
  HSGO_GET(unsigned long, getu)
  HSGO_GET(unsigned long long, getu)
#undef HSGO_GET
  II do_get(II a, II b, ios_base&, ios_base::iostate& e, float& v) const override {
    return getf(a, b, e, v, [](const char* s, char** p) { return strtof(s, p); });
  }
  II do_get(II a, II b, ios_base&, ios_base::iostate& e, double& v) const override {
    return getf(a, b, e, v, [](const char* s, char** p) { return strtod(s, p); });
  }
  II do_get(II a, II b, ios_base&, ios_base::iostate& e, long double& v) const override {
    return getf(a, b, e, v, [](const char* s, char** p) { return strtold(s, p); });
  }
};

struct Put : num_put<char> {
  explicit Put(size_t refs = 0) : num_put<char>(refs) {}

  // Ghi s[0..n) có căn lề theo width()/fill như num_put chuẩn, rồi đặt width về 0.
  static OI emit(OI out, ios_base& io, char fill, const char* s, size_t n) {
    streamsize w = io.width();
    io.width(0);
    size_t pad = w > (streamsize)n ? (size_t)w - n : 0;
    ios_base::fmtflags adj = io.flags() & ios_base::adjustfield;
    streambuf* sb = sbuf_of(out);
    if (pad && adj == ios_base::internal && n && (s[0] == '-' || s[0] == '+')) {
      if (sb->sputc(s[0]) == EOF) return OI(nullptr);
      ++s; --n;
    }
    if (pad && adj != ios_base::left) { for (; pad; --pad) if (sb->sputc(fill) == EOF) return OI(nullptr); }
    if (n && sb->sputn(s, (streamsize)n) != (streamsize)n) return OI(nullptr);
    for (; pad; --pad) if (sb->sputc(fill) == EOF) return OI(nullptr);
    return out;
  }
  template <class T> static OI puti(OI out, ios_base& io, char fill, T v) {
    char buf[24]; char* e = buf + sizeof buf; char* p = e;
    typedef typename make_unsigned<T>::type U;
    U u = (U)v; bool neg = false;
    if (is_signed<T>::value && v < 0) { neg = true; u = (U)(0 - u); }
    do { *--p = char('0' + u % 10); u /= 10; } while (u);
    if (neg) *--p = '-';
    else if (is_signed<T>::value && (io.flags() & ios_base::showpos)) *--p = '+';
    return emit(out, io, fill, p, (size_t)(e - p));
  }
  template <class T> OI putf(OI out, ios_base& io, char fill, T v, bool isLong) const {
    ios_base::fmtflags fl = io.flags(), ff = fl & ios_base::floatfield;
    if (ff == (ios_base::fixed | ios_base::scientific)) return num_put<char>::do_put(out, io, fill, v);  // hexfloat
    char fmt[16]; char* f = fmt; *f++ = '%';
    if (fl & ios_base::showpos) *f++ = '+';
    if (fl & ios_base::showpoint) *f++ = '#';
    *f++ = '.'; *f++ = '*';
    if (isLong) *f++ = 'L';
    bool up = fl & ios_base::uppercase;
    *f++ = ff == ios_base::fixed ? (up ? 'F' : 'f') : ff == ios_base::scientific ? (up ? 'E' : 'e') : (up ? 'G' : 'g');
    *f = 0;
    int prec = (int)io.precision();
    char buf[128];
    int n = snprintf(buf, sizeof buf, fmt, prec, v);
    if (n < 0) return num_put<char>::do_put(out, io, fill, v);
    if (n < (int)sizeof buf) return emit(out, io, fill, buf, (size_t)n);
    string s((size_t)n + 1, '\0');
    snprintf(&s[0], s.size(), fmt, prec, v);
    return emit(out, io, fill, s.data(), (size_t)n);
  }

#define HSGO_PUT(T) \
  OI do_put(OI o, ios_base& io, char f, T v) const override { \
    return decimal(io) && sbuf_of(o) ? puti(o, io, f, v) : num_put<char>::do_put(o, io, f, v); }
  HSGO_PUT(long)
  HSGO_PUT(long long)
  HSGO_PUT(unsigned long)
  HSGO_PUT(unsigned long long)
#undef HSGO_PUT
  OI do_put(OI o, ios_base& io, char f, double v) const override {
    return sbuf_of(o) ? putf(o, io, f, v, false) : num_put<char>::do_put(o, io, f, v);
  }
  OI do_put(OI o, ios_base& io, char f, long double v) const override {
    return sbuf_of(o) ? putf(o, io, f, v, true) : num_put<char>::do_put(o, io, f, v);
  }
};

// Trạng thái hiện tại của ios::sync_with_stdio (libc++ chỉ lưu một biến, gọi hai lần để đọc mà không đổi).
static bool synced() {
  bool s = ios_base::sync_with_stdio(true);
  ios_base::sync_with_stdio(s);
  return s;
}

// Bộ đệm cho cin, đọc từ FILE* stdin (nên freopen vẫn có tác dụng).
struct InBuf : streambuf {
  char buf[1 << 16];
  bool fast = false;   // đã chuyển sang đọc theo khối (sau sync_with_stdio(false))
  int last = EOF;      // ký tự vừa lấy ở chế độ từng ký tự, cho cin.unget()
  int_type underflow() override {
    if (!fast && !synced()) fast = true;
    if (fast) {
      size_t n = fread(buf, 1, sizeof buf, stdin);
      if (!n) return traits_type::eof();
      setg(buf, buf, buf + n);
      return traits_type::to_int_type(buf[0]);
    }
    int c = getc(stdin);
    if (c != EOF) ungetc(c, stdin);
    return c;
  }
  int_type uflow() override {
    if (fast || !synced()) { fast = true; return streambuf::uflow(); }
    return last = getc(stdin);
  }
  int_type pbackfail(int_type c) override {
    if (fast) return traits_type::eof();
    int x = traits_type::eq_int_type(c, traits_type::eof()) ? last : c;
    if (x == EOF) return traits_type::eof();
    last = EOF;
    if (ungetc(x, stdin) == EOF) return traits_type::eof();
    return traits_type::not_eof(c);
  }
};
static InBuf inbuf;

struct Init {
  Init() {
    setvbuf(stdout, nullptr, _IOFBF, 1 << 16);
    locale loc(locale(locale::classic(), new Get), new Put);
    locale::global(loc);
    cin.imbue(loc); cout.imbue(loc); cerr.imbue(loc); clog.imbue(loc);
    cin.rdbuf(&inbuf);
  }
};
static Init init;
}  // namespace hsgo_fastio
