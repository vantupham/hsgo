// Subtask 1: thử mọi bộ ba i < j < k, kiểm tra đủ ba bất đẳng thức tam giác. O(N³).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTAMGIAC.INP", "r", stdin);
    freopen("DEMTAMGIAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) for (int k = j + 1; k < n; k++)
        dem += a[i] + a[j] > a[k] && a[i] + a[k] > a[j] && a[j] + a[k] > a[i];
    printf("%lld\n", dem);
}
