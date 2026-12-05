// bits/stdc++.h cho libc++ (WASI) — HSGO. libc++ không có sẵn file này nên HSGO tự cung cấp.
#include <cassert>
#include <cctype>
#include <cfloat>
#include <climits>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <cstdint>
#include <algorithm>
#include <array>
#include <bitset>
#include <complex>
#include <deque>
#include <fstream>
#include <functional>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <limits>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <random>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
#include <chrono>
#include <optional>
#include <variant>
#include <regex>
#include <stdexcept>
#include <cinttypes>
#include <valarray>
#include <cstdarg>
#include <climits>
#include <cwchar>

// Tương thích với g++: __gcd và __lg là phần mở rộng của libstdc++ (g++), không có trong libc++ (Clang).
// Học sinh HSG dùng hai hàm này rất nhiều, nên bổ sung để bài nộp dịch được như trên máy dùng g++.
#if defined(_LIBCPP_VERSION) && !defined(HSGO_GCC_COMPAT)
#define HSGO_GCC_COMPAT   // header có thể được nạp hai lần (PCH rồi #include): chỉ định nghĩa một lần
namespace std {
template <class T> inline T __gcd(T a, T b) { while (b != 0) { T t = a % b; a = b; b = t; } return a; }   // giống libstdc++
inline int __lg(int x) { return 31 - __builtin_clz((unsigned)x); }
inline int __lg(unsigned x) { return 31 - __builtin_clz(x); }
inline int __lg(long x) { return 63 - __builtin_clzll((unsigned long long)x); }
inline int __lg(unsigned long x) { return 63 - __builtin_clzll((unsigned long long)x); }
inline int __lg(long long x) { return 63 - __builtin_clzll((unsigned long long)x); }
inline int __lg(unsigned long long x) { return 63 - __builtin_clzll(x); }
}
#endif

// Trên trình duyệt (wasm): `cin >> s` (string) của libc++ dựng sẵn thêm từng ký tự bằng string::push_back của
// thư viện biên dịch không tối ưu, chậm ~7 lần so với g++. Bản dưới đây (hàm thường, được ưu tiên hơn bản template
// của libc++) đọc thẳng từng khối trong bộ đệm của stream. Hành vi giống chuẩn: bỏ khoảng trắng đầu, dừng ở khoảng
// trắng, tôn trọng width(), không đọc được ký tự nào thì failbit. Đọc/ghi số được tăng tốc trong exc_stub.cpp.
#if defined(__wasm__) && defined(_LIBCPP_VERSION) && !defined(HSGO_FAST_STRING_IN)
#define HSGO_FAST_STRING_IN
namespace std {
struct __hsgo_sb : streambuf {
  static char* __g(streambuf* b) { return static_cast<__hsgo_sb*>(b)->gptr(); }
  static char* __e(streambuf* b) { return static_cast<__hsgo_sb*>(b)->egptr(); }
  static void __bump(streambuf* b, size_t n) { static_cast<__hsgo_sb*>(b)->gbump((int)n); }
};
inline istream& operator>>(istream& __is, string& __s) {
  istream::sentry __sen(__is);
  if (!__sen) return __is;
  __s.clear();
  streamsize __w = __is.width();
  size_t __lim = __w > 0 ? (size_t)__w : __s.max_size();
  streambuf* __sb = __is.rdbuf();
  ios_base::iostate __err = ios_base::goodbit;
  size_t __total = 0;
  auto __sp = [](char __c) { return __c == ' ' || (__c >= '\t' && __c <= '\r'); };
  while (__total < __lim) {
    char* __p = __hsgo_sb::__g(__sb);
    char* __q = __hsgo_sb::__e(__sb);
    if (__p < __q) {                           // còn dữ liệu trong bộ đệm: quét cả khối
      char* __x = __p;
      size_t __room = __lim - __total;
      if ((size_t)(__q - __p) > __room) __q = __p + __room;
      while (__x < __q && !__sp(*__x)) ++__x;
      __s.append(__p, (size_t)(__x - __p));
      __total += (size_t)(__x - __p);
      __hsgo_sb::__bump(__sb, (size_t)(__x - __p));
      if (__x < __q) break;                    // gặp khoảng trắng
      continue;
    }
    int __c = __sb->sgetc();                   // bộ đệm rỗng (hoặc stream không đệm): lấy từng ký tự
    if (__c == EOF) { __err |= ios_base::eofbit; break; }
    if (__sp((char)__c)) break;
    if (__hsgo_sb::__g(__sb) < __hsgo_sb::__e(__sb)) continue;   // sgetc vừa nạp bộ đệm
    __s.push_back((char)__c);
    ++__total;
    __sb->sbumpc();
  }
  __is.width(0);
  if (__total == 0) __err |= ios_base::failbit;
  if (__err) __is.setstate(__err);
  return __is;
}
}
#endif
