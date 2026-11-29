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
    auto L = readLines(); ll m = toNum(L[0], 1, flag(argc, argv, "--maxM", 100000), "M");
    if ((ll)L.size() != m + 1) bad("Số thủ tục không bằng M");
    ll tokens = 0, cap = flag(argc, argv, "--maxSteps", -1); bool nocall = has(argc, argv, "--nocall");
    vector<vector<string>> tt(m + 1);
    for (ll i = 1; i <= m; i++) { auto w = words(L[i]); ll k = toNum(w[0], 1, 1000000, "k"); if ((ll)w.size() != k + 1) bad("Số từ không bằng k"); tokens += k;
        for (ll t = 1; t <= k; t++) { const string& s = w[t];
            if (s == "U" || s == "D" || s == "L" || s == "R") continue;
            ll j = toNum(s, 1, m, "số hiệu thủ tục"); if (j <= i) bad("Thủ tục i chỉ được gọi thủ tục j > i");
            if (nocall && i == 1) bad("Subtask này thủ tục 1 không gọi thủ tục nào"); }
        tt[i] = vector<string>(w.begin() + 1, w.end()); }
    if (tokens > 1000000) bad("Tổng số từ vượt 10^6");
    if (cap >= 0) { vector<ll> cnt(m + 1, 0);
        for (ll i = m; i >= 1; i--) for (auto& s : tt[i]) { cnt[i] += isdigit((unsigned char)s[0]) ? cnt[stoll(s)] : 1; if (cnt[i] > cap) bad("Tổng số bước thực hiện vượt giới hạn"); } }
}
