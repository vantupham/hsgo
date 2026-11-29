// Cờ: --maxN --maxA --maxS
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll maxN = 1000000, maxA = 1000000000, maxS = 1000000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]); if (f == "--maxN") maxN = v; if (f == "--maxA") maxA = v; if (f == "--maxS") maxS = v; }
    ll n; if (scanf("%lld", &n) != 1 || n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    ll prev = 0;
    for (ll i = 0; i < n; i++) {
        ll a, s; if (scanf("%lld %lld", &a, &s) != 2) bad("Mỗi dòng cần hai số a s");
        if (a < 0 || a > maxA) bad("Thời điểm đến phải trong [0, " + to_string(maxA) + "]");
        if (a < prev) bad("Thời điểm đến phải không giảm");
        if (s < 1 || s > maxS) bad("Thời gian phục vụ phải trong [1, " + to_string(maxS) + "]");
        prev = a;
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
