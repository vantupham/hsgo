#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxN", 1000000);
    ll n = rd(2, mx, "N");
    vector<int> c(n + 1, 0);
    for (ll i = 0; i < n; i++) c[rd(1, n, "a")]++;
    int two = 0, zero = 0;
    for (ll v = 1; v <= n; v++) { if (c[v] == 2) two++; else if (c[v] == 0) zero++; else if (c[v] != 1) bad("Mỗi giá trị xuất hiện tối đa 2 lần"); }
    if (two != 1 || zero != 1) bad("Phải có đúng một giá trị lặp và một giá trị thiếu");
    tail();
}
