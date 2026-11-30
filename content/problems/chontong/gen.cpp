// gen <nhóm 1..2> <seed>.  1: N <= 20;  2: N <= 40, K <= 6.
// seed 1: N lớn nhất, giá nhỏ (rất nhiều cách);  2: S là tổng của một bộ K món ngẫu nhiên, giá lớn;  3: không có cách nào;
// còn lại: trộn, K = 1 hoặc K = N thỉnh thoảng.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 197);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 20 : 40;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int KM = g == 1 ? n : min(n, 6);
    int k = seed == 1 ? min(KM, g == 1 ? 10 : 6) : seed % 5 == 4 ? 1 : seed % 5 == 0 ? KM : (int)rnd(1, KM);
    ll V = seed == 1 || seed % 2 == 0 ? 5 : 1000000000;
    vector<ll> a(n);
    for (auto& x : a) x = rnd(1, V);
    vector<int> id(n); iota(id.begin(), id.end(), 0);
    for (int i = n - 1; i > 0; i--) swap(id[i], id[rnd(0, i)]);
    ll S = 0; for (int t = 0; t < k; t++) S += a[id[t]];
    if (seed == 3) S = (ll)k * V + 1;   // vượt tổng lớn nhất có thể
    printf("%d %d %lld\n", n, k, S);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
