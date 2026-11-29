// Cờ: --maxN --maxP --maxQ --maxS
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll maxN = 100000, maxP = 1000000000, maxQ = 10000, maxS = 1000000000000000LL;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]);
        if (f == "--maxN") maxN = v; if (f == "--maxP") maxP = v; if (f == "--maxQ") maxQ = v; if (f == "--maxS") maxS = v; }
    ll n; if (scanf("%lld", &n) != 1 || n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    ll s = 0;
    for (ll i = 0; i < n; i++) {
        ll p, q; if (scanf("%lld %lld", &p, &q) != 2) bad("Mỗi dòng cần hai số p q");
        if (p < 1 || p > maxP) bad("Đơn giá phải trong [1, " + to_string(maxP) + "]");
        if (q < 1 || q > maxQ) bad("Số lượng phải trong [1, " + to_string(maxQ) + "]");
        s += p * q; if (s > maxS) bad("Tổng tiền vượt " + to_string(maxS));
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
