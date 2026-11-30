// Cặp số từ ƯCLN và BCNN — a = G·x, b = G·y với gcd(x, y) = 1, và BCNN = G·x·y = L, tức x·y = M = L / G.
// Nếu L không chia hết cho G thì không có cặp nào.
// x·y = M với gcd(x, y) = 1: mỗi thừa số nguyên tố p^e của M phải nằm TRỌN trong x hoặc trọn trong y (không chia đôi
// được, vì chia đôi thì p là ước chung). Mỗi p có 2 lựa chọn, nên có 2^k cặp có thứ tự, k = số ước nguyên tố khác nhau của M.
// Phân tích M bằng thử ước tới √M. O(√M) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPGCD.INP", "r", stdin);
    freopen("CAPGCD.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll g, l; scanf("%lld %lld", &g, &l);
        if (l % g) { puts("0"); continue; }
        ll m = l / g; int k = 0;
        for (ll p = 2; p * p <= m; p++) if (m % p == 0) { k++; while (m % p == 0) m /= p; }
        if (m > 1) k++;
        printf("%lld\n", 1LL << k);
    }
}
