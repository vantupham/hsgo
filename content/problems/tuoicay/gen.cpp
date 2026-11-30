// gen <nhóm 1..2> <seed>.  1: N, M <= 1000;  2: N <= 10^6, M <= 2·10^5.
// seed 1: đoạn dài, c = 10^9 (vượt int);  2: đoạn ngắn, c nhỏ (nhiều cây bằng nhau);  3: nhiều đoạn kết thúc ở N;
// còn lại: ngẫu nhiên. Hay dùng đoạn một cây và đoạn kết thúc đúng tại cây đang lớn nhất để bắt lỗi biên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 37);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MN = g == 1 ? 1000 : 1000000, MM = g == 1 ? 1000 : 200000;
    int n = seed <= 3 ? MN : (int)rnd(1, MN), m = seed <= 3 ? MM : (int)rnd(1, MM);
    printf("%d %d\n", n, m);
    for (int k = 0; k < m; k++) {
        int l, r; ll c;
        if (seed == 1) { l = (int)rnd(1, max(1, n / 20)); r = (int)rnd(max(l, n - n / 20), n); c = 1000000000; }
        else if (seed == 2) { l = (int)rnd(1, n); r = min(n, l + (int)rnd(0, 3)); c = rnd(1, 3); }
        else if (seed == 3) { l = (int)rnd(1, n); r = rnd(0, 1) ? n : (int)rnd(l, n); c = rnd(1, 1000); }
        else {
            int t = (int)rnd(0, 2);
            l = (int)rnd(1, n);
            r = t == 0 ? l : t == 1 ? min(n, l + (int)rnd(0, 10)) : (int)rnd(l, n);
            c = seed % 2 ? rnd(1, 5) : rnd(1, 1000000000);
        }
        printf("%d %d %lld\n", l, r, c);
    }
}
