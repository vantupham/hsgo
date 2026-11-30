// LỜI GIẢI SAI: dùng hai con trỏ như khi mọi số không âm (đếm đoạn tổng ≤ X rồi lấy hiệu). Khi có số âm, kéo dài đoạn
// có thể làm tổng GIẢM, nên "đoạn tổng ≤ X" không còn là một khoảng liên tiếp các đầu trái.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
ll demNhoHon(ll X) {                               // số đoạn có tổng ≤ X (chỉ đúng khi a ≥ 0)
    ll kq = 0, s = 0; int l = 0;
    for (int r = 0; r < n; r++) {
        s += a[r];
        while (l <= r && s > X) s -= a[l++];
        kq += r - l + 1;
    }
    return kq;
}
int main() {
    freopen("TONGDOANLR.INP", "r", stdin);
    freopen("TONGDOANLR.OUT", "w", stdout);
    ll L, R; scanf("%d %lld %lld", &n, &L, &R);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%lld\n", demNhoHon(R) - demNhoHon(L - 1));
}
