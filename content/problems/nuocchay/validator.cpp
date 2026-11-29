#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
string token(size_t maxLen, const string& name) { static char b[2000005]; if (scanf("%2000000s", b) != 1) bad("Thiếu " + name); if (strlen(b) > maxLen) bad(name + " quá dài"); return b; }
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxRC", 1000);
    ll R = rd(1, mx, "R"), C = rd(1, mx, "C"), q = rd(1, flag(argc, argv, "--maxQ", 100000), "Q");
    for (ll i = 0; i < R * C; i++) rd(0, 1000000000, "độ cao");
    for (ll i = 0; i < q; i++) { rd(1, R, "hàng"); rd(1, C, "cột"); }
    tail();
}
