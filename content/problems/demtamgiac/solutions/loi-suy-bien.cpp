// LỜI GIẢI SAI: dùng upper_bound (đếm cả a[k] = a[i] + a[j]) — tính cả "tam giác suy biến" như 1, 2, 3.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTAMGIAC.INP", "r", stdin);
    freopen("DEMTAMGIAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) dem += upper_bound(a.begin() + j + 1, a.end(), a[i] + a[j]) - (a.begin() + j + 1);
    printf("%lld\n", dem);
}
