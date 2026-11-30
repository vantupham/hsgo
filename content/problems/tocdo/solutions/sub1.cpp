// Subtask 1: thử mọi cặp, so sánh bằng nhân chéo — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TOCDO.INP", "r", stdin);
    freopen("TOCDO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    ll kq = 0;
    for (ll i = 1; i <= n; i++) for (ll j = i + 1; j <= n; j++) if (a[i] * j > a[j] * i) kq++;
    printf("%lld\n", kq);
}
