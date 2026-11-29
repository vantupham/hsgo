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
    ll m = rd(1, flag(argc, argv, "--maxM", 1000000), "M"), mxQ = flag(argc, argv, "--maxQ", 1000000);
    for (ll i = 0; i < m; i++) { string t = token(1, "loại thao tác");
        if (t == "N") { rd(1, mxQ, "số lượng nhập"); rd(1, 1000000, "đơn giá"); }
        else if (t == "X") rd(1, mxQ, "số lượng xuất");
        else bad("Thao tác là N hoặc X"); }
    tail();
}
