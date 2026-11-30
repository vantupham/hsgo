// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: toàn số âm (đáp án âm);  2: lỗ nặng ở đầu rồi mới lãi;  3: ngẫu nhiên lớn;  còn lại: trộn, đôi khi toàn âm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 41);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    const ll B = 1000000000;
    bool allNeg = seed == 1 || seed % 4 == 0;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        ll x;
        if (allNeg) x = rnd(-B, -1);
        else if (seed == 2) x = i < n / 3 ? rnd(-B, B / 10) : rnd(-B / 2, B);
        else if (seed == 3) x = rnd(-B, B);
        else x = seed % 2 ? rnd(-10, 8) : rnd(-B, B);
        printf("%lld%c", x, i + 1 == n ? '\n' : ' ');
    }
}
