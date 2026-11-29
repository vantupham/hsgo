// Cờ: --maxN --maxQ
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 1000000000000000000LL, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; long long v = atoll(argv[i + 1]); if (f == "--maxN") maxN = v; if (f == "--maxQ") maxQ = v; }
    long long q; if (scanf("%lld", &q) != 1 || q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (long long i = 0; i < q; i++) { long long n; if (scanf("%lld", &n) != 1 || n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
