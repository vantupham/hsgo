// LỜI GIẢI SAI: chỉ lấy ƯCLN của thanh đầu và thanh cuối đoạn, bỏ qua các thanh ở giữa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CATNHOM.INP", "r", stdin);
    freopen("CATNHOM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", __gcd(a[l], a[r])); }
}
