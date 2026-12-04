// LỜI GIẢI SAI: hỏi tổng các hạng <= hạng của a_i (thay vì < ) — đếm cả các dãy con KHÔNG GIẢM (có hai số bằng nhau).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int m; vector<long long> bit;
void cong(int i, long long v) { for (; i <= m; i += i & -i) bit[i] = (bit[i] + v) % MOD; }
long long tong(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += bit[i]; return s % MOD; }
int main() {
    freopen("DEMDAYTANG.INP", "r", stdin);
    freopen("DEMDAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<long long> b = a;
    sort(b.begin(), b.end()); b.erase(unique(b.begin(), b.end()), b.end());
    m = b.size(); bit.assign(m + 1, 0);
    long long kq = 0;
    for (long long x : a) {
        int r = lower_bound(b.begin(), b.end(), x) - b.begin() + 1;
        long long f = (1 + tong(r)) % MOD;
        cong(r, f); kq = (kq + f) % MOD;
    }
    printf("%lld\n", kq);
}
