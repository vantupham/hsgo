// gen <nhóm 1..2> <seed>.  1: R, C <= 50, Q <= 100;  2: R, C <= 1000, Q <= 1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 50 : 1000;
    int R = seed <= 2 ? mx : rnd(1, mx), C = seed <= 2 ? mx : rnd(1, mx);
    int q = g == 1 ? 100 : (seed <= 2 ? 100000 : rnd(1, 100000));
    vector<int> h(R * C);
    int kind = seed % 3;
    if (seed == 1 || kind == 0) {
        // Rắn bò: các hàng chẵn là "đường" giảm dần theo kiểu zic-zắc, các hàng lẻ là tường cao
        // trừ ô nối hai đường. Nước từ đầu đường phải chảy qua khoảng RC/2 ô.
        const int WALL = 1000000000;
        int val = 900000000;
        for (int i = 0; i < R; i++) for (int j = 0; j < C; j++) h[i * C + j] = WALL;
        for (int i = 0; i < R; i += 2) {
            bool ltr = (i / 2) % 2 == 0;
            for (int k = 0; k < C; k++) { int j = ltr ? k : C - 1 - k; h[i * C + j] = val--; }
            if (i + 1 < R) { int j = ltr ? C - 1 : 0; h[(i + 1) * C + j] = val--; }
        }
    } else {
        int mxH = kind == 1 ? 3 : 1000000000;                 // nhiều độ cao bằng nhau: kiểm tra quy tắc ưu tiên
        for (auto& v : h) v = rnd(0, mxH);
    }
    printf("%d %d %d\n", R, C, q);
    for (int i = 0; i < R; i++) for (int j = 0; j < C; j++) printf("%d%c", h[i * C + j], j + 1 == C ? '\n' : ' ');
    for (int i = 0; i < q; i++) {
        int r = rnd(1, R), c = rnd(1, C);
        if (kind == 0 && rnd(0, 1)) { r = 1; c = 1; }         // hỏi lặp lại đầu đường dài
        printf("%d %d\n", r, c);
    }
}
