// gen <nhóm 1..2> <seed>.  1: N <= 15;  2: N <= 60.  seed 1: N lớn nhất, K giữa;  2: K = 1;  3: K = 2^N − 1;  4: K = 2^(N−1);
// còn lại: N, K ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 307);
    int M = g == 1 ? 15 : 60;
    int n = seed <= 4 ? M : (int)(rng() % M) + 1;
    ll tot = (1LL << n) - 1;
    ll k = seed == 1 ? tot / 3 : seed == 2 ? 1 : seed == 3 ? tot : seed == 4 ? (1LL << (n - 1)) : (ll)(rng() % (unsigned long long)tot) + 1;
    printf("%d %lld\n", n, k);
}
