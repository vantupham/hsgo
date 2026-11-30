// LỜI GIẢI SAI: đúng chia để trị nhưng tổng kiểu int — tổng tới 2·10¹⁸ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, R, hau;
int tinh(int l, int r) {
    if (r - l == 1) return a[l];
    int mid = (l + r) / 2, m = r - mid;
    int kq = tinh(l, mid) + tinh(mid, r);
    for (int k = 0; k < m; k++) R[k] = k ? min(R[k - 1], a[mid + k]) : a[mid];
    hau[m] = 0;
    for (int k = m - 1; k >= 0; k--) hau[k] = hau[k + 1] + R[k];
    ll L = LLONG_MAX; int p = 0;
    for (int i = mid - 1; i >= l; i--) {
        L = min(L, a[i]);
        while (p < m && R[p] >= L) p++;
        kq += L * p + hau[p];
    }
    return kq;
}
int main() {
    freopen("TONGMIN.INP", "r", stdin);
    freopen("TONGMIN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    a.resize(n); R.resize(n + 1); hau.resize(n + 2);
    for (auto& x : a) scanf("%lld", &x);
    printf("%d\n", tinh(0, n));
}
