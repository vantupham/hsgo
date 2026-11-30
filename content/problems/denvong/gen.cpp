// gen <nhóm 1..2> <seed>.  1: N, M <= 2000;  2: N <= 10^6, M <= 2·10^5.
// seed 1: các đoạn vòng dài (mô phỏng chậm);  2: đoạn ngắn, nhiều đoạn vòng qua đèn N;  3: chỉ đoạn thường;
// còn lại: trộn, có đoạn một đèn (l = r) và đoạn r = l − 1 (gần cả vòng).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 151);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 2000 : 1000000, MM = g == 1 ? 2000 : 200000;
    int n = seed <= 3 ? MN : (int)rnd(1, MN), m = seed <= 3 ? MM : (int)rnd(1, MM);
    printf("%d %d\n", n, m);
    for (int k = 0; k < m; k++) {
        int l, r;
        if (seed == 1) { l = (int)rnd(max(1, n / 2), n); r = (int)rnd(1, max(1, l - 1 - n / 10)); }
        else if (seed == 2) { l = (int)rnd(max(1, n - 20), n); r = (int)rnd(1, min(n, 20)); }
        else if (seed == 3) { l = (int)rnd(1, n); r = (int)rnd(l, min(n, l + 100)); }
        else {
            int t = (int)rnd(0, 3);
            l = (int)rnd(1, n);
            r = t == 0 ? l : t == 1 ? (l == 1 ? n : l - 1) : t == 2 ? (int)((l - 1 + rnd(0, 50)) % n + 1) : (int)rnd(1, n);
        }
        printf("%d %d\n", l, r);
    }
}
