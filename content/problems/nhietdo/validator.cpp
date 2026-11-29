// Cờ: --maxN <n> --lo <min a> --hi <max a>
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 1000000, lo = -1000000000, hi = 1000000000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; long long v = atoll(argv[i + 1]); if (f == "--maxN") maxN = v; if (f == "--lo") lo = v; if (f == "--hi") hi = v; }
    long long n; if (scanf("%lld", &n) != 1 || n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    for (long long i = 0; i < n; i++) { long long a; if (scanf("%lld", &a) != 1 || a < lo || a > hi) bad("Nhiệt độ phải trong [" + to_string(lo) + ", " + to_string(hi) + "]"); }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
