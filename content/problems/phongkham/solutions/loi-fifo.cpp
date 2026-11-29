// LỜI GIẢI SAI: khám theo thứ tự đến, bỏ qua mức ưu tiên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGKHAM.INP", "r", stdin);
    freopen("PHONGKHAM.OUT", "w", stdout);
    int n; scanf("%d", &n); long long cur = 0;
    for (int i = 0; i < n; i++) { long long t, d; int p; scanf("%lld %d %lld", &t, &p, &d); cur = max(cur, t); printf("%lld\n", cur); cur += d; }
}
