// gen <nhóm 1..2> <seed>.  1: N, a <= 100;  2: N <= 2e5, a <= 1e9.  K = 1, K = N, có một việc rất dài.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x2545F4914F6CDD1Dull + g * 9);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 100 : 200000; ll A = g == 1 ? 100 : 1000000000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int t = (seed - 1) % 5;
    int k = t == 0 ? 1 : t == 1 ? n : (int)rnd(1, max(1, n / (t == 2 ? 2 : 50)));
    vector<ll> a(n);
    for (auto& v : a) v = rnd(1, seed % 2 ? A : max<ll>(1, A / 100));
    if (t == 3 || t == 4) a[rnd(0, n - 1)] = A;                         // một việc rất dài: đáp án có thể chính là max
    if (t == 4 && n >= 3) { for (auto& v : a) v = rnd(1, 3); int p = (int)rnd(0, n - 1); a[p] = A; k = (int)min<ll>(n, rnd(3, 5)); }   // đáp án đúng bằng việc dài nhất, các việc khác rất ngắn
    printf("%d %d\n", n, k);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
