// LỜI GIẢI SAI: dùng b[j] <= a[i] — tính cả các cặp HÒA (bằng sức) là thắng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAYDOI.INP", "r", stdin);
    freopen("TAYDOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    long long dem = 0; int j = 0;
    for (int i = 0; i < n; i++) {
        while (j < m && b[j] <= a[i]) j++;
        dem += j;
    }
    printf("%lld\n", dem);
}
