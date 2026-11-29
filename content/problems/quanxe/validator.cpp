// Cờ: --maxN --maxK
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll maxN = 1000000000, maxK = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]); if (f == "--maxN") maxN = v; if (f == "--maxK") maxK = v; }
    ll n, k; if (scanf("%lld %lld", &n, &k) != 2) bad("Dòng đầu cần N K");
    if (n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    if (k < 1 || k > maxK || k > n * n) bad("K không hợp lệ");
    set<pair<ll,ll>> seen;
    for (ll i = 0; i < k; i++) {
        ll r, c; if (scanf("%lld %lld", &r, &c) != 2) bad("Thiếu vị trí quân xe");
        if (r < 1 || r > n || c < 1 || c > n) bad("Vị trí ngoài bàn cờ");
        if (!seen.insert({r, c}).second) bad("Hai quân xe trùng ô");
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
