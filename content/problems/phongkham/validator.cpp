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
    ll n = rd(1, flag(argc, argv, "--maxN", 1000000), "N"), prev = 0;
    for (ll i = 0; i < n; i++) { ll t = rd(0, 1000000000, "thời điểm đến"); if (t < prev) bad("Thời điểm đến phải không giảm"); prev = t;
        rd(1, 3, "mức ưu tiên"); rd(1, 10000, "thời gian khám"); }
    tail();
}
