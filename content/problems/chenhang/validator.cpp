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
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxNQ", 200000);
    auto L = readLines(); if (L.empty()) bad("Thiếu dòng đầu");
    auto w = words(L[0]); if (w.size() != 2) bad("Dòng đầu gồm N và Q");
    ll n = toNum(w[0], 1, mx, "N"), q = toNum(w[1], 1, mx, "Q");
    if ((ll)L.size() != q + 1) bad("Cần đúng Q dòng sự kiện");
    vector<char> trong(n + 1, 1); ll con = n;
    for (ll i = 1; i <= q; i++) {
        auto t = words(L[i]);
        ll loai = toNum(t[0], 1, 4, "loại sự kiện");
        if ((loai == 4 && t.size() != 3) || (loai != 4 && t.size() != 2)) bad("Sự kiện sai số tham số");
        ll x = toNum(t[1], 1, n, "x");
        if (!trong[x]) bad("Bạn " + to_string(x) + " không còn trong hàng");
        if (loai == 4) { ll y = toNum(t[2], 1, n, "y"); if (!trong[y]) bad("Bạn y không còn trong hàng"); if (x == y) bad("Cần x khác y"); }
        if (loai == 3) { trong[x] = 0; if (--con == 0) bad("Hàng không được rỗng"); }
    }
}
