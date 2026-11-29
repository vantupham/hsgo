// Cờ: --maxN --maxQ
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 60, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; long long v = atoll(argv[i + 1]); if (f == "--maxN") maxN = v; if (f == "--maxQ") maxQ = v; }
    long long n, q; if (scanf("%lld %lld", &n, &q) != 2 || n < 1 || n > maxN || q < 1 || q > maxQ) bad("Cần 1 ≤ N ≤ " + to_string(maxN) + ", 1 ≤ Q ≤ " + to_string(maxQ));
    ull len = (1ULL << n) - 1;
    for (long long i = 0; i < q; i++) { ull k; if (scanf("%llu", &k) != 1 || k < 1 || k > len) bad("k phải trong [1, 2^N − 1]"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
