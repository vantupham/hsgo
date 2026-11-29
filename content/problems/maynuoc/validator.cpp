#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
void tail() { int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối"); }
ll rd(ll lo, ll hi, const string& name) { ll x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name); if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]"); return x; }
ll flag(int argc, char** argv, const char* f, ll d) { for (int i = 1; i + 1 < argc; i++) if (!strcmp(argv[i], f)) return atoll(argv[i + 1]); return d; }
bool has(int argc, char** argv, const char* f) { for (int i = 1; i < argc; i++) if (!strcmp(argv[i], f)) return true; return false; }
int main(int argc, char** argv) {
    ll maxN = flag(argc, argv, "--maxN", 100000), maxC = flag(argc, argv, "--maxC", 1000000000); bool noChange = has(argc, argv, "--noChange");
    const ll D[6] = {1, 2, 5, 10, 20, 50};
    for (int j = 0; j < 6; j++) rd(0, maxC, "số xu ban đầu");
    ll n = rd(1, maxN, "N");
    for (ll i = 0; i < n; i++) {
        ll p = rd(1, 1000000000000000LL, "giá"), total = 0;
        for (int j = 0; j < 6; j++) total += rd(0, maxC, "số xu nhét vào") * D[j];
        if (total == 0) bad("Khách phải nhét ít nhất một đồng xu");
        if (noChange && total > p) bad("Subtask này không giao dịch nào cần thối tiền");
    }
    tail();
}
