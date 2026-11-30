// Subtask 1: thử mọi cặp. O(N · M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GHEPDOI.INP", "r", stdin);
    freopen("GHEPDOI.OUT", "w", stdout);
    int n, m; ll d; scanf("%d %d %lld", &n, &m, &d);
    vector<ll> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) dem += llabs(a[i] - b[j]) <= d;
    printf("%lld\n", dem);
}
