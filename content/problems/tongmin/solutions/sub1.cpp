// Subtask 1: cố định đầu trái i, kéo dài đầu phải j và cập nhật min chạy — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGMIN.INP", "r", stdin);
    freopen("TONGMIN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll kq = 0;
    for (int i = 0; i < n; i++) {
        ll m = a[i];
        for (int j = i; j < n; j++) { m = min(m, a[j]); kq += m; }
    }
    printf("%lld\n", kq);
}
