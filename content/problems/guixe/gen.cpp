// gen <nhóm 1..3> <seed>.  1: chỉ M, N<=100;  2: M và D, N<=1000;  3: M, D, O, N<=1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? 100 : g == 2 ? 1000 : (seed <= 2 ? 100000 : rnd(1000, 100000));
    const char* types = g == 1 ? "M" : g == 2 ? "MD" : "MDO";
    int nt = strlen(types);
    printf("%d\n", n);
    const int edges[] = {359, 360, 361, 1079, 1080, 1081};
    for (int i = 0; i < n; i++) {
        char t = types[rnd(0, nt - 1)];
        if (seed == 1 && g == 3) t = 'O';
        int in, out, kind = rnd(0, 4);
        if (kind == 0) { in = edges[rnd(0, 5)]; out = rnd(in + 1, 1439); }        // vào sát biên khung
        else if (kind == 1) { out = edges[rnd(0, 5)]; in = rnd(0, out - 1); }     // ra sát biên khung (kể cả đúng 18:00)
        else if (kind == 2) { in = rnd(360, 1078); out = rnd(in + 1, 1080); }     // trọn trong khung ngày
        else { in = rnd(0, 1438); out = rnd(in + 1, 1439); }
        if (t == 'O' && rnd(0, 2) == 0) { in = rnd(0, 1300); out = in + 60 * rnd(1, 2) + rnd(-1, 1); if (out <= in) out = in + 1; if (out > 1439) out = 1439; }  // sát mốc giờ
        printf("%c %02d:%02d %02d:%02d\n", t, in / 60, in % 60, out / 60, out % 60);
    }
}
