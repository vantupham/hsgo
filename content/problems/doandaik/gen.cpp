// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: K lớn, giá trị lớn (đáp án thường dài, phải thử nhiều đoạn);  2: K nhỏ, nhiều số âm;  3: tổng cả dãy chia hết cho K (đáp án N);
// còn lại: trộn; các số âm làm tiền tố âm; có test không có đoạn nào (đáp án 0).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 157);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    ll k = seed == 1 ? rnd(n / 2 + 1, 1000000) : seed == 2 ? rnd(2, 9) : seed == 3 ? rnd(2, 1000) : rnd(0, 1) ? rnd(2, 50) : rnd(1000, 1000000);
    const ll B = 1000000000;
    vector<ll> a(n);
    ll s = 0;
    for (auto& x : a) { x = seed == 2 ? rnd(-20, 5) : seed % 2 ? rnd(-B, B) : rnd(-3 * k, k); s += x; }
    if (seed == 3) { ll r = ((s % k) + k) % k; a[n - 1] -= r; if (a[n - 1] < -B) a[n - 1] += k; }
    if (seed % 7 == 6) { k = 1000000; for (auto& x : a) x = 1; n = min(n, 999); a.resize(n); }   // không có đoạn nào: đáp án 0
    printf("%d %lld\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
