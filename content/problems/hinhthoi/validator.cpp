// Cờ: --maxN
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    long long maxN = 1000;
    for (int i = 1; i + 1 < argc; i += 2) if (string(argv[i]) == "--maxN") maxN = atoll(argv[i + 1]);
    long long n; if (scanf("%lld", &n) != 1 || n < 1 || n > maxN) bad("N phải trong [1, " + to_string(maxN) + "]");
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
