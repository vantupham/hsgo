// LỜI GIẢI SAI: quên trường hợp không có đoạn nào đủ tổng — khởi tạo best = N + 1 và in luôn best.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NGANNHAT.INP", "r", stdin);
    freopen("NGANNHAT.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = n + 1, l = 0;
    ll sum = 0;
    for (int r = 0; r < n; r++) {
        sum += a[r];
        while (sum >= s) { best = min(best, r - l + 1); sum -= a[l++]; }
    }
    printf("%d\n", best);
}
