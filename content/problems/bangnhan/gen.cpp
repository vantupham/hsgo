// gen <nhóm 1..2> <seed>.  1: N,M <= 9;  2: N,M <= 1000
#include <bits/stdc++.h>
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    std::mt19937 rng(seed * 7 + g);
    int mx = g == 1 ? 9 : 1000;
    int n = rng() % mx + 1, m = rng() % mx + 1;
    if (seed == 1) n = m = mx;
    if (seed == 2) { n = 1; m = mx; }
    if (seed == 3) { n = 3; m = 3; }                    // số lớn nhất 9: độ rộng 1
    if (seed == 4 && g == 2) { n = 100; m = 100; }      // 10000: độ rộng 5
    printf("%d %d\n", n, m);
}
