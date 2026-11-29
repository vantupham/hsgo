// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 1e5.  Tổng số chữ số <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1103515245u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? (seed <= 3 ? 8 : rnd(1, 8)) : (seed <= 3 ? 100000 : rnd(1, 100000));
    vector<string> a;
    if (seed == 4) a.assign(n, "0");                               // toàn số 0
    else {
        // các số dựng từ vài "gốc" ngắn: dễ có cặp kiểu 3 / 30 / 34 / 303
        vector<string> roots;
        int R = rnd(2, 4);
        for (int i = 0; i < R; i++) { string s(1, char('1' + rnd(0, 8))); int len = rnd(1, 2); for (int k = 1; k < len; k++) s += char('0' + rnd(0, 9)); roots.push_back(s); }
        int maxLen = g == 1 ? 4 : (seed == 1 ? 9 : 6);
        for (int i = 0; i < n; i++) {
            string s = roots[rnd(0, R - 1)];
            while ((int)s.size() < maxLen && rnd(0, 2)) s += rnd(0, 1) ? s[rnd(0, (int)s.size() - 1)] : char('0' + rnd(0, 9));
            if (rnd(0, 9) == 0) s = "0";
            a.push_back(s);
        }
    }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%s%c", a[i].c_str(), i + 1 == n ? '\n' : ' ');
}
