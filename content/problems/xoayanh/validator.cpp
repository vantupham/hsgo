#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
string token(size_t maxLen, const string& name) { static char b[2000005]; if (scanf("%2000000s", b) != 1) bad("Thiếu " + name); if (strlen(b) > maxLen) bad(name + " quá dài"); return b; }
int main(int argc, char** argv) {
    ll mx = flag(argc, argv, "--maxRC", 1000), mxM = flag(argc, argv, "--maxM", 1000000);
    ll r = rd(1, mx, "R"), c = rd(1, mx, "C");
    for (ll i = 0; i < r; i++) { string s = token(c, "dòng ảnh"); if ((ll)s.size() != c) bad("Mỗi dòng có đúng C ký tự"); for (char ch : s) if (ch < 'a' || ch > 'z') bad("Ảnh chỉ gồm chữ thường"); }
    string ops = token(mxM, "dãy thao tác"); if (ops.empty()) bad("Thiếu dãy thao tác");
    for (char ch : ops) if (!strchr("RLHV", ch)) bad("Thao tác chỉ gồm R, L, H, V");
    tail();
}
