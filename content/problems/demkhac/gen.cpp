// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: ít loại, K lớn (gần như mọi đoạn đều thỏa: số đoạn ~ 2·10^10, duyệt từng l chậm);  2: K = 1, các cụm cùng loại;
// 3: nhiều loại, K vừa;  còn lại: trộn, giá trị tới 10^6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 79);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int k, V;
    if (seed == 1) { V = 40; k = 40; }
    else if (seed == 2) { V = 5; k = 1; }
    else if (seed == 3) { V = 1000; k = 100; }
    else { V = seed % 2 ? 1000000 : (int)rnd(2, 30); k = (int)rnd(1, min(n, 2 * V)); }
    k = min(k, n);
    printf("%d %d\n", n, k);
    int cur = (int)rnd(1, V);
    for (int i = 0; i < n; i++) {
        if (seed == 2 ? rnd(0, 3) == 0 : rnd(0, 1) == 0) cur = (int)rnd(1, V);   // các cụm cùng loại
        if (V == 1000000 || seed == 1) cur = (int)rnd(1, V) + (V == 40 ? 999000 : 0);
        printf("%d%c", cur, i + 1 == n ? '\n' : ' ');
    }
}
