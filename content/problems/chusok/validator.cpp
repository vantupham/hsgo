// Cờ: --maxK --maxQ
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll maxK = 1000000000000000000LL, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]); if (f == "--maxK") maxK = v; if (f == "--maxQ") maxQ = v; }
    ll q; if (scanf("%lld", &q) != 1 || q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (ll i = 0; i < q; i++) { ll k; if (scanf("%lld", &k) != 1 || k < 1 || k > maxK) bad("k phải trong [1, " + to_string(maxK) + "]"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
