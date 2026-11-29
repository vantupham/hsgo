// gen <nhóm 1..2> <seed>.  1: các tổng điểm đôi một khác nhau (N <= 31);  2: N <= 1e5, có đồng hạng.  Tên khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? (seed <= 2 ? 31 : rnd(1, 31)) : (seed <= 2 ? 100000 : rnd(1, 100000));
    vector<int> totals;
    if (g == 1) { vector<int> all(31); iota(all.begin(), all.end(), 0); shuffle(all.begin(), all.end(), rng); totals.assign(all.begin(), all.begin() + n); }
    set<string> used;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        string ten; do { ten = char('A' + rnd(0, 25)); int len = rnd(2, 7); for (int k = 0; k < len; k++) ten += char('a' + rnd(0, 25)); } while (used.count(ten));
        used.insert(ten);
        int t, v, a;
        if (g == 1) {                                                    // tách tổng cho trước thành 3 môn, có lúc cố ý để một môn thấp
            int s = totals[i];
            do { t = rnd(max(0, s - 20), min(10, s)); v = rnd(max(0, s - t - 10), min(10, s - t)); a = s - t - v; } while (a < 0 || a > 10);
        } else { t = rnd(seed % 2 ? 5 : 0, 10); v = rnd(seed % 2 ? 5 : 0, 10); a = rnd(seed % 2 ? 5 : 0, 10); }
        printf("%s %d %d %d\n", ten.c_str(), t, v, a);
    }
}
