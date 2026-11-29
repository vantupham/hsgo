#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
int main(int argc, char** argv) {
    ll maxN = flag(argc, argv, "--maxN", 1000000);
    static char s[2000005]; if (scanf("%2000000s", s) != 1) bad("Thiếu chuỗi");
    ll n = strlen(s); if (n < 1 || n > maxN) bad("Độ dài không hợp lệ");
    for (ll i = 0; i < n; i++) if (!strchr(".X#", s[i])) bad("Chuỗi chỉ gồm . X #");
    tail();
}
