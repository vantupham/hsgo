// gen <nhóm 1..2> <seed>.  1: N <= 12;  2: N <= 10^9.
// Các tổ hợp được dựng có chủ đích: nhiều tổ hợp có "đuôi" đã đạt giá trị lớn nhất (N − K + i, …, N) với độ dài đuôi ngẫu nhiên,
// có tổ hợp cuối cùng (−1), tổ hợp đầu tiên, và K = N, K = 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 271);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll n = g == 1 ? (seed <= 2 ? 12 : rnd(1, 12)) : (seed == 1 ? 1000000000 : seed == 2 ? rnd(100, 200) : rnd(1, 1000000000));
    int k = (int)min<ll>(n, seed == 3 ? 1 : seed == 4 ? min<ll>(n, 100) : rnd(1, min<ll>(n, g == 1 ? 12 : 100)));
    int q = g == 1 ? 200 : 1000;
    printf("%lld %d %d\n", n, k, q);
    for (int t = 0; t < q; t++) {
        vector<ll> x(k + 1);
        int duoi = (int)rnd(0, k);                    // số phần tử cuối đã ở giá trị lớn nhất
        if (t % 50 == 0) duoi = k;                    // tổ hợp cuối cùng
        if (t % 50 == 1) duoi = -1;                   // tổ hợp đầu tiên
        if (duoi == -1) { for (int i = 1; i <= k; i++) x[i] = i; }
        else {
            if (n == k) duoi = k;                     // chỉ có một tổ hợp
            for (int i = k - duoi + 1; i <= k; i++) x[i] = n - k + i;
            int m = k - duoi;                         // m phần tử đầu: tăng dần, x[m] < n − k + m (chưa tối đa)
            ll tran = n - k + m - 1;                  // ≥ m vì n > k
            set<ll> chon;
            while ((int)chon.size() < m) chon.insert(rnd(1, tran));
            int i = 1; for (ll v : chon) x[i++] = v;
        }
        for (int i = 1; i <= k; i++) printf("%lld%c", x[i], i == k ? '\n' : ' ');
    }
}
