#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
int main(int argc, char** argv) {
    ll maxN = flag(argc, argv, "--maxN", 50000000), maxV = flag(argc, argv, "--maxV", 1000000000), T = flag(argc, argv, "--T", -1);
    ll n = rd(1, maxN, "N"), t = rd(0, 1, "T");
    if (T >= 0 && t != T) bad("T phải bằng " + to_string(T));
    if (t == 0) { if (n > 1000000) bad("Khi T = 0 thì N ≤ 10^6"); for (ll i = 0; i < n; i++) rd(0, maxV, "a"); }
    else { ll x = rd(0, 1000000000, "x"), A = rd(0, 1000000000, "A"), B = rd(0, 1000000000, "B"), C = rd(1, 1000000000, "C"); rd(0, 100, "P"); ll V = rd(0, 1000000000, "V");
        if (x >= C || A >= C || B >= C || V >= C) bad("Cần x, A, B, V < C"); }
    tail();
}
