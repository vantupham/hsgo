// LỜI GIẢI SAI: chỉ xét các chuỗi bắt đầu từ ngày 1 (lấy max của p[r]) — bỏ qua chuỗi bắt đầu sau một đoạn lỗ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LOINHUAN.INP", "r", stdin);
    freopen("LOINHUAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll p = 0, best = LLONG_MIN;
    for (int r = 1; r <= n; r++) { ll x; scanf("%lld", &x); p += x; best = max(best, p); }
    printf("%lld\n", best);
}
