// Subtask 2: tính φ(q) cho từng q bằng cách phân tích thừa số (thử ước tới √q), cộng dồn tới N lớn nhất.
// O(N √N) — đủ cho N <= 10^5, quá chậm với 10^7.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll phi(ll n) {
    ll r = n;
    for (ll p = 2; p * p <= n; p++) if (n % p == 0) { while (n % p == 0) n /= p; r -= r / p; }
    if (n > 1) r -= r / n;
    return r;
}
int main() {
    freopen("TOIGIAN.INP", "r", stdin);
    freopen("TOIGIAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<int> ns(q); int mx = 1;
    for (auto& n : ns) { scanf("%d", &n); mx = max(mx, n); }
    vector<ll> s(mx + 1, 0);
    for (int i = 2; i <= mx; i++) s[i] = s[i - 1] + phi(i);
    for (int n : ns) printf("%lld\n", s[n]);
}
