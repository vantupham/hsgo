// Cờ: --maxN <n> --maxK <k>
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 1000000000000000000LL, maxK = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; long long v = atoll(argv[i + 1]); if (f == "--maxN") maxN = v; if (f == "--maxK") maxK = v; }
    long long n, k;
    if (scanf("%lld %lld", &n, &k) != 2) bad("Cần hai số N K");
    if (n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    if (k < 1 || k > maxK) bad("K phải trong [1, " + to_string(maxK) + "]");
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
