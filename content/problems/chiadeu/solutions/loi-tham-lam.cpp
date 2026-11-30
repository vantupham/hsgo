// LỜI GIẢI SAI: tham lam — xếp gói lớn trước, mỗi gói bỏ vào xe đang nhẹ nhất. Nhanh và thường cho tổng gần bằng nhau,
// nhưng có những bộ chia được mà cách này không tìm ra.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIADEU.INP", "r", stdin);
    freopen("CHIADEU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n, k; scanf("%d %d", &n, &k);
        vector<ll> a(n); ll S = 0; for (auto& x : a) { scanf("%lld", &x); S += x; }
        sort(a.rbegin(), a.rend());
        vector<ll> xe(k, 0);
        for (ll x : a) *min_element(xe.begin(), xe.end()) += x;
        bool ok = S % k == 0;
        for (ll s : xe) if (s != xe[0]) ok = false;
        puts(ok ? "CO" : "KHONG");
    }
}
