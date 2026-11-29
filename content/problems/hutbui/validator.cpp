#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
string token(size_t maxLen, const string& name) { static char b[2000005]; if (scanf("%2000000s", b) != 1) bad("Thiếu " + name); if (strlen(b) > maxLen) bad(name + " quá dài"); return b; }
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxRC", 1000), mxK = flag(argc, argv, "--maxK", 1000000000000000000LL);
    ll R = rd(1, mx, "R"), C = rd(1, mx, "C"); rd(0, mxK, "K");
    ll r = rd(1, R, "hàng xuất phát"), c = rd(1, C, "cột xuất phát");
    string d = token(1, "hướng"); if (d.size() != 1 || !strchr("NESW", d[0])) bad("Hướng phải là N, E, S hoặc W");
    for (ll i = 0; i < R; i++) { string s = token(C, "dòng bản đồ"); if ((ll)s.size() != C) bad("Mỗi dòng có đúng C ký tự");
        for (char ch : s) if (ch != '.' && ch != '#') bad("Bản đồ chỉ gồm . và #");
        if (i == r - 1 && s[c - 1] == '#') bad("Ô xuất phát phải trống"); }
    tail();
}
