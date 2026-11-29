#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
int main(int argc, char** argv) {
    ll maxLen = flag(argc, argv, "--maxLen", 100000), maxK = flag(argc, argv, "--maxK", 1000000000000LL);
    static char s[200005]; if (scanf("%200000s", s) != 1) bad("Thiếu chuỗi lệnh");
    ll n = strlen(s); if (n < 1 || n > maxLen) bad("Độ dài chuỗi lệnh không hợp lệ");
    for (ll i = 0; i < n; i++) if (!strchr("FLR", s[i])) bad("Lệnh chỉ gồm F, L, R");
    rd(1, maxK, "K"); tail();
}
