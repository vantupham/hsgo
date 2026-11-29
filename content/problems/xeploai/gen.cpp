// gen <nhóm 1..2> <seed>.  1: điểm nguyên, N<=100, K<=10;  2: điểm 1 chữ số thập phân, N<=1e5, K<=10
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? 100 : (seed <= 2 ? 100000 : rnd(1000, 100000)), k = rnd(2, 10);
    if (seed == 1) k = 10;
    int step = g == 1 ? 10 : 1;                        // nhóm 1: chỉ bội của 10 phần mười (điểm nguyên)
    printf("%d %d\n", n, k);
    const int thr[5] = {80, 65, 50, 35, 20};
    for (int i = 0; i < n; i++) {
        vector<int> t(k);
        int kind = rnd(0, 3), lv = rnd(0, 3);
        for (auto& x : t) x = rnd(0, 100 / step) * step;
        if (kind <= 1) {                               // tổng đúng bằng ngưỡng của một loại: biên
            int target = thr[lv] * k;
            for (auto& x : t) x = rnd(thr[lv + 1 > 4 ? 4 : lv + 1], 100) / step * step;
            int s = accumulate(t.begin(), t.end(), 0);
            for (int it = 0; it < 200 && s != target; it++) {
                int j = rnd(0, k - 1), d = s > target ? -step : step;
                if (t[j] + d >= 0 && t[j] + d <= 100) { t[j] += d; s += d; }
            }
        } else if (kind == 2) {                        // trung bình cao nhưng có một môn thấp
            for (auto& x : t) x = rnd(85, 100) / step * step;
            t[rnd(0, k - 1)] = rnd(0, 64) / step * step;
        }
        for (int j = 0; j < k; j++) {
            if (t[j] % 10 == 0 && (g == 1 || rnd(0, 1))) printf("%d", t[j] / 10);
            else printf("%d.%d", t[j] / 10, t[j] % 10);
            putchar(j + 1 == k ? '\n' : ' ');
        }
    }
}
