// gen <nhóm 1..2> <seed>.  1: N <= 15;  2: N <= 32.
// seed 1: N lớn nhất, K giữa;  2: K = 1 (xâu toàn 0);  3: K đúng bằng số cách (xâu cuối cùng);  4: K vượt số cách (−1);
// còn lại: N, K ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 179);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 15 : 32;
    int n = seed <= 4 ? M : (int)rnd(1, M);
    ll f[40]; f[0] = 1; f[1] = 2; for (int i = 2; i < 40; i++) f[i] = f[i - 1] + f[i - 2];   // số xâu hợp lệ độ dài i
    ll k = seed == 1 ? f[n] / 2 : seed == 2 ? 1 : seed == 3 ? f[n] : seed == 4 ? f[n] + rnd(1, 100) : rnd(1, f[n] + 2);
    printf("%d %lld\n", n, k);
}
