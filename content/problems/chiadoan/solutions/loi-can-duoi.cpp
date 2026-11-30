// LỜI GIẢI SAI: tìm X trong [1, tổng] — nhưng hàm kiểm tra tham lam không xét trường hợp một việc dài hơn X: việc đó vẫn
// được giao cho một người (làm quá X) và X bị coi là "chia được". Phải bắt đầu từ max aᵢ (hoặc kiểm tra aᵢ > X).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIADOAN.INP", "r", stdin);
    freopen("CHIADOAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n); ll hi = 0;
    for (auto& v : a) { scanf("%lld", &v); hi += v; }
    ll lo = 1;
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
        int nguoi = 1; ll tong = 0;
        for (ll v : a) { if (tong + v > mid && tong > 0) { nguoi++; tong = 0; } tong += v; }
        if (nguoi <= k) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
