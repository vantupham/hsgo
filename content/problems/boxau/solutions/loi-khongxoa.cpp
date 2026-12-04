// LỜI GIẢI SAI: quên quyền bỏ một ngày — chỉ tìm đoạn có tổng lớn nhất (Kadane).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOXAU.INP", "r", stdin);
    freopen("BOXAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long cur = 0, best = LLONG_MIN;
    for (int i = 0; i < n; i++) { long long a; scanf("%lld", &a); cur = max(cur, 0LL) + a; best = max(best, cur); }
    printf("%lld\n", best);
}
