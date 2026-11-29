#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
vector<string> readLines() {
    string all; int c; while ((c = getchar()) != EOF) { if (c == 13) bad("Không dùng ký tự \\r"); all += (char)c; }
    if (all.empty() || all.back() != 10) bad("Dữ liệu phải kết thúc bằng xuống dòng");
    vector<string> L; size_t st = 0;
    for (size_t i = 0; i < all.size(); i++) if (all[i] == 10) { L.push_back(all.substr(st, i - st)); st = i + 1; }
    return L;
}
ll toNum(const string& s, ll lo, ll hi, const string& name) {
    if (s.empty() || s.size() > 19) bad(name + " không hợp lệ");
    size_t i = s[0] == 45 ? 1 : 0; if (i == s.size()) bad(name + " không hợp lệ");
    for (size_t j = i; j < s.size(); j++) if (!isdigit((unsigned char)s[j])) bad(name + " không phải số nguyên");
    if (s[i] == 48 && s.size() > i + 1) bad(name + " có số 0 ở đầu");
    ll x = stoll(s); if (x < lo || x > hi) bad(name + " = " + s + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x;
}
void lowerWord(const string& s, ll maxLen, const string& name) {
    if (s.empty() || (ll)s.size() > maxLen) bad("Độ dài " + name + " = " + to_string(s.size()) + " nằm ngoài [1, " + to_string(maxLen) + "]");
    for (char c : s) if (c < 97 || c > 122) bad(name + " chỉ gồm chữ cái thường");
}
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
vector<string> docBaChuSo(int v, bool du) {
    int a = v / 100, b = v / 10 % 10, c = v % 10;
    vector<string> w;
    bool coTram = du || a > 0;
    if (coTram) { w.push_back(CS[a]); w.push_back("trăm"); }
    if (b == 0) {
        if (c) { if (coTram) w.push_back("linh"); w.push_back(CS[c]); }
    } else if (b == 1) {
        w.push_back("mười");
        if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]);
    } else {
        w.push_back(CS[b]); w.push_back("mươi");
        if (c == 1) w.push_back("mốt"); else if (c == 5) w.push_back("lăm"); else if (c) w.push_back(CS[c]);
    }
    return w;
}
string docSo(long long n) {
    if (n == 0) return "không";
    int lop[3] = {int(n / 1000000), int(n / 1000 % 1000), int(n % 1000)};
    const string ten[3] = {"triệu", "nghìn", ""};
    vector<string> w; bool dau = true;
    for (int i = 0; i < 3; i++) {
        if (lop[i] == 0) continue;
        for (auto& x : docBaChuSo(lop[i], !dau)) w.push_back(x);
        if (!ten[i].empty()) w.push_back(ten[i]);
        dau = false;
    }
    string r;
    for (auto& x : w) r += (r.empty() ? "" : " ") + x;
    return r;
}
int giaTriChuSo(const string& w) {
    for (int d = 0; d < 10; d++) if (w == CS[d]) return d;
    if (w == "mốt") return 1;
    if (w == "lăm") return 5;
    return -1;
}
long long chuThanhSo(const string& line) {
    stringstream ss(line); string w;
    long long tong = 0, lop = 0, cs = 0;
    while (ss >> w) {
        int d = giaTriChuSo(w);
        if (d >= 0) cs = d;
        else if (w == "trăm") { lop += cs * 100; cs = 0; }
        else if (w == "mươi") { lop += cs * 10; cs = 0; }
        else if (w == "mười") lop += 10;
        else if (w == "nghìn") { tong += (lop + cs) * 1000; lop = cs = 0; }
        else if (w == "triệu") { tong += (lop + cs) * 1000000; lop = cs = 0; }
        // "linh": không làm gì
    }
    return tong + lop + cs;
}
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxN", 1000000000);
    auto L = readLines(); if (L.empty()) bad("Thiếu dòng Q");
    ll q = toNum(L[0], 1, 1000, "Q");
    if ((ll)L.size() != q + 1) bad("Cần đúng Q dòng sau dòng đầu");
    for (ll i = 1; i <= q; i++) {
        ll n = chuThanhSo(L[i]);
        if (n < 0 || n >= mx) bad("Số nằm ngoài giới hạn của subtask: " + L[i]);
        if (docSo(n) != L[i]) bad("Không phải cách đọc đúng quy tắc: \"" + L[i] + "\"");
    }
}
