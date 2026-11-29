// gen <nhóm 1..2> <seed>.  1: W <= 100, N <= 1000;  2: W <= 1e6, N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mxW = g == 1 ? 100 : 1000000, mxN = g == 1 ? 1000 : 1000000;
    int w = seed <= 2 ? mxW : rnd(1, mxW), n = seed <= 2 ? mxN : rnd(1, mxN);
    if (seed == 1 && g == 2) w = 1000;                         // nhiều hàng bị xóa
    if (seed == 3) w = 1;
    if (seed == 4 && g == 2) { w = mxW; n = mxN; }              // thả lần lượt vào cột 1..W-1, cột W luôn trống:
                                                                  // cách kiểm tra từng cột phải duyệt gần hết mỗi lần
    printf("%d %d\n", w, n);
    for (int i = 0; i < n; i++) {
        int c = seed % 2 ? i % w + 1 : rnd(1, w);              // thả lần lượt từng cột: xóa đều đặn
        if (seed == 4 && g == 2) c = i % (w - 1) + 1;
        if (seed % 4 == 2 && rnd(0, 3) == 0) c = 1;
        printf("%d\n", c);
    }
}
