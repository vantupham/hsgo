// gen <nhóm 1..2> <seed>.  1: N <= 10^6;  2: N <= 10^9.
// seed 1, 2: số có rất nhiều ước (hàng triệu cách ở nhóm 2);  3: số nguyên tố lớn (chỉ 1 cách);  4: lũy thừa của 2;
// còn lại: số ngẫu nhiên hoặc tích các số nhỏ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 281);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll M = g == 1 ? 1000000 : 1000000000;
    ll n;
    if (seed == 1) n = g == 1 ? 720720 : 997920000;
    else if (seed == 2) n = g == 1 ? 997920 : 882161280;
    else if (seed == 3) n = g == 1 ? 999983 : 999999937;
    else if (seed == 4) n = g == 1 ? 524288 : 536870912;
    else if (seed % 2) n = rnd(2, M);
    else { n = 1; while (true) { ll p = rnd(2, 12); if (n * p > M) break; n *= p; } if (n < 2) n = 2; }
    printf("%lld\n", n);
}
