#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
int main(int argc, char** argv) {
    ll maxN = flag(argc, argv, "--maxN", 1000000), maxK = flag(argc, argv, "--maxK", 1000000000000000000LL);
    ll n = rd(1, maxN, "N"); rd(0, maxK, "K"); rd(1, n, "S");
    for (ll i = 0; i < n; i++) rd(1, n, "f");
    tail();
}
