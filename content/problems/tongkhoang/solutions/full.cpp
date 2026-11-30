// Đoạn có tổng trong khoảng — đặt f(X) = số đoạn có tổng ≤ X. Đáp án = f(B) − f(A − 1).
// f(X) bằng hai con trỏ (mọi aᵢ > 0): đi r tăng dần, thêm a[r]; khi tổng > X thì bỏ a[l]; mọi đoạn [l', r] với l ≤ l' ≤ r
// đều có tổng ≤ X, nên cộng r − l + 1. Trừ f(A − 1) chứ không phải f(A): đoạn có tổng đúng bằng A phải được giữ lại.
// Số đoạn tới ~4.5·10^10: long long. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
ll f(ll x) {
    ll dem = 0, s = 0; int l = 0;
    for (int r = 0; r < n; r++) {
        s += a[r];
        while (s > x) s -= a[l++];
        dem += r - l + 1;          // khi l > r (một phần tử đã > x) thì cộng 0
    }
    return dem;
}
int main() {
    freopen("TONGKHOANG.INP", "r", stdin);
    freopen("TONGKHOANG.OUT", "w", stdout);
    ll A, B; scanf("%d %lld %lld", &n, &A, &B);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%lld\n", f(B) - f(A - 1));
}
