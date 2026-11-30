// gen <nhóm 1..2> <seed>.  1: N <= 10;  2: N <= 22.
// seed 1 (và seed chia hết cho 3): số nhỏ, nhiều cách;  seed 1: S = 0 hoặc 1 cùng tính chẵn lẻ với tổng;  2: S là giá trị của một cách điền ngẫu nhiên;  3: S = −(tổng) + 2a₁ (cần trừ hết, a₁ vẫn cộng);
// 4: không có cách nào (mọi số đều chẵn, S = 1);  còn lại: trộn, số lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 193);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 10 : 22;
    int n = seed <= 4 ? M : (int)rnd(1, M);
    vector<ll> a(n);
    ll V = seed == 1 || seed % 3 == 0 ? 3 : seed % 2 ? 100 : 100000000;
    for (auto& x : a) x = rnd(1, V);
    ll S, tot = 0; for (ll x : a) tot += x;
    if (seed == 1) S = tot % 2;   // cùng tính chẵn lẻ với tổng, giá trị nhỏ: rất nhiều cách
    else if (seed == 3) S = 2 * a[0] - tot;
    else if (seed == 4) { for (auto& x : a) x = 2 * rnd(1, 50); S = 1; }
    else { S = a[0]; for (int i = 1; i < n; i++) S += rnd(0, 1) ? a[i] : -a[i]; if (seed % 5 == 0) S += 1; }
    printf("%d %lld\n", n, S);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
