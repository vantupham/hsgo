// LỜI GIẢI SAI: biến đếm số cặp kiểu int — tới N · M = 10^10 cặp, tràn int nên quyết định trong tìm kiếm nhị phân sai.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, m; vector<ll> A, B;
int dem(ll x) { unsigned c = 0; int j = m - 1; for (int i = 0; i < n; i++) { while (j >= 0 && A[i] + B[j] > x) j--; c += j + 1; } return (int)c; }
int main() {
    freopen("TONGK.INP", "r", stdin);
    freopen("TONGK.OUT", "w", stdout);
    ll k; scanf("%d %d %lld", &n, &m, &k);
    A.resize(n); B.resize(m);
    for (auto& v : A) scanf("%lld", &v);
    for (auto& v : B) scanf("%lld", &v);
    sort(A.begin(), A.end()); sort(B.begin(), B.end());
    ll lo = A[0] + B[0], hi = A[n - 1] + B[m - 1];
    while (lo < hi) { ll mid = lo + (hi - lo) / 2; if (dem(mid) >= k) hi = mid; else lo = mid + 1; }
    printf("%lld\n", lo);
}
