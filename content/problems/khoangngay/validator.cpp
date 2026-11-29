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
bool nhuan(ll y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int dim(ll m, ll y) { static const int t[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31}; return m == 2 && nhuan(y) ? 29 : t[m]; }
int main(int argc, char** argv) {
    ll maxY = flag(argc, argv, "--maxY", 1000000000), q = rdv(1, flag(argc, argv, "--maxQ", 100000), "Q");
    bool same = has(argc, argv, "--same");
    for (ll i = 0; i < q; i++) {
        ll d1 = rdv(1, 31, "ngày"), m1 = rdv(1, 12, "tháng"), y1 = rdv(1, maxY, "năm");
        ll d2 = rdv(1, 31, "ngày"), m2 = rdv(1, 12, "tháng"), y2 = rdv(1, maxY, "năm");
        if (d1 > dim(m1, y1) || d2 > dim(m2, y2)) bad("Ngày không có thật");
        if (make_tuple(y1, m1, d1) > make_tuple(y2, m2, d2)) bad("Ngày thứ nhất phải không sau ngày thứ hai");
        if (same && y1 != y2) bad("Subtask này hai ngày cùng năm");
    }
    tailEOF();
}
