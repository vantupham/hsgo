#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
int main(int argc, char** argv) {
    ll n = rd(1, flag(argc, argv, "--maxN", 1000), "N"), m = rd(1, flag(argc, argv, "--maxM", 100000), "M"), mx = flag(argc, argv, "--maxS", 1000000000);
    for (ll i = 0; i < n; i++) rd(0, mx, "số sỏi");
    for (ll i = 0; i < m; i++) rd(1, n, "ô được chọn");
    tail();
}
