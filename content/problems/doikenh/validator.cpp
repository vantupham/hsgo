// Kiểm tra dữ liệu vào (đọc stdin). Cờ: --maxN --maxM --maxQ --unique
// Trả mã 0 nếu hợp lệ; ngược lại in lý do ra stderr.
#include <bits/stdc++.h>
using namespace std;
[[noreturn]] void bad(const string& s) { fprintf(stderr, "%s\n", s.c_str()); exit(1); }
long long readInt(long long lo, long long hi, const char* name) {
    long long x; if (scanf("%lld", &x) != 1) bad(string("Thiếu hoặc sai số: ") + name);
    if (x < lo || x > hi) bad(string(name) + " = " + to_string(x) + " nằm ngoài [" + to_string(lo) + ", " + to_string(hi) + "]");
    return x;
}
int main(int argc, char** argv) {
    long long maxN = 100000, maxM = 100000, maxQ = 100000; bool unique = false;
    for (int i = 1; i < argc; i++) {
        string f = argv[i];
        if (f == "--unique") unique = true;
        else if (i + 1 < argc) { long long v = atoll(argv[++i]); if (f == "--maxN") maxN = v; else if (f == "--maxM") maxM = v; else if (f == "--maxQ") maxQ = v; }
    }
    int n = readInt(1, maxN, "N"), m = readInt(2, maxM, "M");
    vector<int> cnt(m + 1, 0);
    for (int i = 1; i <= n; i++) {
        int b = readInt(1, m, "kênh ghét"), a = readInt(1, m, "kênh thích");
        if (a == b) bad("Người " + to_string(i) + " ghét và thích cùng một kênh");
        if (unique && ++cnt[b] > 1) bad("Kênh " + to_string(b) + " bị nhiều hơn 1 người ghét");
    }
    int q = readInt(1, maxQ, "Q");
    for (int i = 0; i < q; i++) readInt(1, m, "P");
    int c; while ((c = getchar()) != EOF) if (!isspace(c)) bad("Thừa dữ liệu ở cuối");
    return 0;
}
