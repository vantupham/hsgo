// Cờ: --minY --maxY --maxQ
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll minY = -1000000000000000000LL, maxY = 1000000000000000000LL, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]); if (f == "--minY") minY = v; if (f == "--maxY") maxY = v; if (f == "--maxQ") maxQ = v; }
    ll q; if (scanf("%lld", &q) != 1 || q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (ll i = 0; i < q; i++) { ll y; if (scanf("%lld", &y) != 1 || y == 0 || y < minY || y > maxY) bad("Năm phải khác 0 và trong [" + to_string(minY) + ", " + to_string(maxY) + "]"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
