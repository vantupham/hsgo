// Cờ: --maxNM
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long mx = 1000;
    for (int i = 1; i + 1 < argc; i += 2) if (string(argv[i]) == "--maxNM") mx = atoll(argv[i + 1]);
    long long n, m; if (scanf("%lld %lld", &n, &m) != 2 || n < 1 || m < 1 || n > mx || m > mx) bad("N, M phải trong [1, " + to_string(mx) + "]");
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
