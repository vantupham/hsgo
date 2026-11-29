// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6.  điểm <= 1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 3 ? mx : rnd(1, mx);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        int v;
        if (seed == 1) v = n - i;                          // giảm dần: cách sửa lặp cần N lượt
        else if (seed == 2) v = i < n / 2 ? i : n - i;      // núi
        else if (seed % 3 == 0) v = rnd(1, 3);              // nhiều điểm bằng nhau
        else v = rnd(1, 1000000000);
        printf("%d%c", v, i + 1 == n ? '\n' : ' ');
    }
}
