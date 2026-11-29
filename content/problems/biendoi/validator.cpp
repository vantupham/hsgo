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
    ll mx = flag(argc, argv, "--maxNQ", 1000000);
    ll n = rd(1, mx, "N"), q = rd(1, mx, "Q");
    for (ll i = 0; i < n; i++) rd(-1000000000, 1000000000, "a");
    for (ll k = 0; k < q; k++) { string t = token(1, "thao tác");
        if (t == "C" || t == "G") rd(-1000000000, 1000000000, "giá trị");
        else if (t == "S") { rd(1, n, "chỉ số"); rd(-1000000000, 1000000000, "giá trị"); }
        else if (t == "Q") rd(1, n, "chỉ số");
        else bad("Thao tác là C, G, S hoặc Q"); }
    tail();
}
