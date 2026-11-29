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
vector<string> words(const string& s) { vector<string> r; string cur; for (size_t i = 0; i <= s.size(); i++) { if (i == s.size() || s[i] == 32) { if (cur.empty()) bad("Các phần tử cách nhau đúng một dấu cách"); r.push_back(cur); cur.clear(); } else cur += s[i]; } return r; }
ll sgn(const string& s, ll A, const string& name) { if (!s.empty() && s[0] == 45) { if (s == "-0") bad(name + " viết -0"); return -toNum(s.substr(1), 1, A, name); } return toNum(s, 0, A, name); }
int main(int argc, char** argv) {
    ll mn = flag(argc, argv, "--maxN", 100000), mk = flag(argc, argv, "--maxK", 1000000000000000000LL);
    auto L = readLines(); if (L.size() != 3) bad("Dữ liệu gồm đúng ba dòng");
    auto w = words(L[0]); if (w.size() != 2) bad("Dòng đầu gồm N và Q");
    ll n = toNum(w[0], 1, mn, "N"), q = toNum(w[1], 1, mn, "Q");
    auto v = words(L[1]); if ((ll)v.size() != n) bad("Dòng hai cần đúng N số");
    for (auto& s : v) sgn(s, 1000000000, "v_i");
    auto k = words(L[2]); if ((ll)k.size() != q) bad("Dòng ba cần đúng Q số");
    for (auto& s : k) sgn(s, mk, "k_j");
}
