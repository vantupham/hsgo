// Subtask 1: xét mọi cặp. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHENHK.INP", "r", stdin);
    freopen("CHENHK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) dem += llabs(a[i] - a[j]) == k;
    printf("%lld\n", dem);
}
