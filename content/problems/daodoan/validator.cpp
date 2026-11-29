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
    bool onlyR = has(argc, argv, "--onlyR"), pos = has(argc, argv, "--smallK");
    auto L = readLines(); if (L.size() < 2) bad("Thiếu dữ liệu");
    auto w = words(L[0]); if (w.size() != 2) bad("Dòng đầu gồm N và Q");
    ll n = toNum(w[0], 1, 2000, "N"), q = toNum(w[1], 1, 2000, "Q");
    auto v = words(L[1]); if ((ll)v.size() != n) bad("Dòng hai cần đúng N số");
    for (auto& s : v) sgn(s, 1000000000, "a_i");
    if ((ll)L.size() != q + 2) bad("Cần đúng Q dòng thao tác");
    for (ll i = 2; i < q + 2; i++) {
        auto t = words(L[i]);
        if (t[0] == "R") { if (t.size() != 3) bad("R cần l và r"); ll l = toNum(t[1], 1, n, "l"), r = toNum(t[2], 1, n, "r"); if (l > r) bad("Cần l <= r"); }
        else if (t[0] == "X") { if (onlyR) bad("Subtask này chỉ có thao tác R"); if (t.size() != 2) bad("X cần k"); ll k = sgn(t[1], 1000000000000000000LL, "k"); if (pos && (k < 0 || k > n)) bad("Subtask này 0 <= k <= N"); }
        else bad("Thao tác phải là R hoặc X");
    }
}
