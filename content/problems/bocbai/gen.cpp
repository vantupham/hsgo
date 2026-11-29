// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6.  1 <= a <= 1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435761u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 2 ? mx : rnd(1, mx);
    printf("%d\n", n);
    int kind = seed % 3;
    for (int i = 0; i < n; i++) {
        int v = kind == 0 ? rnd(1, 3) : (seed == 1 ? 1000000000 : rnd(1, 1000000000));   // nhiều giá trị bằng nhau
        if (kind == 1 && g == 1) v = (i < n / 2) ? i + 1 : n - i;                        // đối xứng: hai đầu luôn bằng nhau
        printf("%d%c", v, i + 1 == n ? '\n' : ' ');
    }
}
