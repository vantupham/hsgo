// Cờ: --minA <a> --maxB <b> --maxK <k> --maxQ <q>
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
int main(int argc, char** argv) {
    const long long E18 = 1000000000000000000LL;
    long long minA = -E18, maxB = E18, maxK = E18, maxQ = 100000;
    for (int i = 1; i + 1 < argc; i += 2) { string f = argv[i]; long long v = atoll(argv[i + 1]);
        if (f == "--minA") minA = v; if (f == "--maxB") maxB = v; if (f == "--maxK") maxK = v; if (f == "--maxQ") maxQ = v; }
    long long q; if (scanf("%lld", &q) != 1 || q < 1 || q > maxQ) bad("Q phải trong [1, " + to_string(maxQ) + "]");
    for (long long i = 0; i < q; i++) {
        long long a, b, k;
        if (scanf("%lld %lld %lld", &a, &b, &k) != 3) bad("Mỗi câu hỏi cần 3 số A B K");
        if (a < minA || b > maxB || a > b) bad("Cần " + to_string(minA) + " ≤ A ≤ B ≤ " + to_string(maxB));
        if (k < 1 || k > maxK) bad("K phải trong [1, " + to_string(maxK) + "]");
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
