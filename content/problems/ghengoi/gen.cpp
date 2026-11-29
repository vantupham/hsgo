// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N, M <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int m = seed <= 3 ? mx : rnd(1, mx), n = seed <= 3 ? mx : rnd(1, mx);
    printf("%d %d\n", n, m);
    for (int i = 0; i < n; i++) {
        int p;
        if (seed == 1) p = 1;                                   // ai cũng muốn ghế 1: cách tìm lần lượt O(N*M)
        else if (seed == 2) p = max(1, m - i);                  // ghế cuối trước, lùi dần
        else if (seed == 3) p = rnd(1, max(1, m / 100));        // dồn vào đầu dãy
        else p = rnd(1, m);
        printf("%d\n", p);
    }
}
