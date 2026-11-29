// Kiểm tra dữ liệu (stdin). Cờ: --maxN <n> --T <0|1|any> --zeroMiddle (cần có số 0 không ở hai đầu)
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
long long readInt(long long lo, long long hi, const string& name) {
    long long x; if (scanf("%lld", &x) != 1) bad("Thiếu hoặc sai số: " + name);
    if (x < lo || x > hi) bad(name + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]");
    return x;
}
int main(int argc, char** argv) {
    long long maxN = 5000000; string T = "any"; bool zeroMiddle = false;
    for (int i = 1; i < argc; i++) {
        string f = argv[i];
        if (f == "--zeroMiddle") zeroMiddle = true;
        else if (f == "--maxN" && i + 1 < argc) maxN = atoll(argv[++i]);
        else if (f == "--T" && i + 1 < argc) T = argv[++i];
    }
    long long n = readInt(1, maxN, "N");
    int t = readInt(0, 1, "T");
    if (T != "any" && t != stoi(T)) bad("T phải bằng " + T);
    if (t == 0) {
        if (n > 100000) bad("Khi T = 0 thì N ≤ 100000");
        bool found = false;
        for (long long i = 0; i < n; i++) {
            long long h = readInt(0, 1000000000, "h[" + to_string(i + 1) + "]");
            if (h == 0 && i > 0 && i < n - 1) found = true;
        }
        if (zeroMiddle && !found) bad("Dãy cần có ít nhất một số 0 nằm giữa (không ở hai đầu)");
    } else {
        long long x = readInt(0, 1000000000, "x"), A = readInt(0, 1000000000, "A"), B = readInt(0, 1000000000, "B");
        long long C = readInt(1, 1000000000, "C");
        if (x >= C || A >= C || B >= C) bad("Cần x, A, B < C");
    }
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
}
