// gen <nhóm 1..2> <seed>.  1: n<=1000, Q<=100;  2: n<=1e6, Q<=1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435769u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int maxN = g == 1 ? 1000 : 1000000;
    int q = g == 1 ? 100 : (seed == 1 ? 100000 : rnd(1000, 100000));
    // Các n có đường đi dài / giá trị rất lớn (vượt int khi n <= 1e6)
    const int hard[] = {837799, 626331, 939497, 704623, 910107, 511935, 796095, 159487, 270271, 665215, 77671, 113383, 1};
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int n;
        if (g >= 2 && (i < 13 || rnd(0, 9) < 3)) n = hard[rnd(0, 11)];
        else if (g == 1 && i < 3) n = (int[]){1, 27, 703}[i];
        else n = rnd(1, maxN);
        printf("%d\n", n);
    }
}
