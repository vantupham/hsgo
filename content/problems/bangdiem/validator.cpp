#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
string token(size_t maxLen, const string& name) { static char b[64]; if (scanf("%63s", b) != 1) bad("Thiếu " + name); if (strlen(b) > maxLen) bad(name + " không hợp lệ"); return b; }
int main(int argc, char** argv) {
    ll n = rd(2, flag(argc, argv, "--maxN", 100000), "N"), m = rd(1, flag(argc, argv, "--maxM", 1000000), "M");
    vector<ll> pts(n + 1, 0);
    for (ll i = 0; i < m; i++) { ll a = rd(1, n, "đội"), b = rd(1, n, "đội"); if (a == b) bad("Hai đội trong một trận phải khác nhau");
        ll x = rd(0, 100, "bàn thắng"), y = rd(0, 100, "bàn thắng");
        if (x > y) pts[a] += 3; else if (x < y) pts[b] += 3; else { pts[a]++; pts[b]++; } }
    if (has(argc, argv, "--distinct")) { set<ll> s(pts.begin() + 1, pts.end()); if ((ll)s.size() != n) bad("Subtask này mọi đội khác điểm nhau"); }
    tail();
}
