// Subtask 1: xét mọi cặp i < j. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPNHO.INP", "r", stdin);
    freopen("CAPNHO.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) dem += a[i] + a[j] <= k;
    printf("%lld\n", dem);
}
