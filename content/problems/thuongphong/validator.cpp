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
ll rdv(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
void tailEOF() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
vector<string> words(const string& s) { vector<string> r; string cur; for (size_t i = 0; i <= s.size(); i++) { if (i == s.size() || s[i] == 32) { if (cur.empty()) bad("Các phần tử cách nhau đúng một dấu cách"); r.push_back(cur); cur.clear(); } else cur += s[i]; } return r; }
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxN", 200000), H = flag(argc, argv, "--maxDepth", 1000000);
    vector<string> L = readLines();
    if (L.size() < 2) bad("Thiếu dữ liệu");
    vector<string> d = words(L[0]); if (d.size() != 2) bad("Dòng đầu gồm N và Q");
    ll n = toNum(d[0], 2, mx, "N"), q = toNum(d[1], 1, mx, "Q");
    vector<ll> sau(n + 1, 0);
    {
        vector<string> w = words(L[1]); if ((ll)w.size() != n - 1) bad("Dòng thứ hai cần đúng N − 1 số");
        for (ll i = 2; i <= n; i++) { ll p = toNum(w[i - 2], 1, i - 1, "p_i"); sau[i] = sau[p] + 1; if (sau[i] > H) bad("Cây cao quá giới hạn"); }
    }
    if ((ll)L.size() != q + 2) bad("Cần đúng Q dòng thao tác");
    for (ll k = 0; k < q; k++) {
        vector<string> w = words(L[k + 2]);
        ll loai = toNum(w[0], 1, 2, "loại thao tác");
        if ((ll)w.size() != (loai == 1 ? 3 : 2)) bad("Sai số lượng số trong thao tác");
        toNum(w[1], 1, n, "u");
        if (loai == 1) toNum(w[2], 1, 1000000000, "x");
    }
}
