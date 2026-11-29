// Cờ: --maxNM --maxQ
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    ll mx = 1000000000, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; ll v = atoll(argv[i + 1]); if (f == "--maxNM") mx = v; if (f == "--maxQ") maxQ = v; }
    ll n, m, q; if (scanf("%lld %lld %lld", &n, &m, &q) != 3) bad("Dòng đầu cần N M Q");
    if (n < 1 || m < 1 || n > mx || m > mx) bad("N, M phải trong [1, " + to_string(mx) + "]");
    if (q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (ll i = 0; i < q; i++) { ll r, c; if (scanf("%lld %lld", &r, &c) != 2 || r < 1 || r > n || c < 1 || c > m) bad("Ô hỏi nằm ngoài ma trận"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
