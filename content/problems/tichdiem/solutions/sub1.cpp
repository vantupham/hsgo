// Mô phỏng trực tiếp: cộng từng phần tử, tính tổng bằng vòng lặp. O(N) mỗi thao tác.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TICHDIEM.INP", "r", stdin);
    freopen("TICHDIEM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    while (q--) {
        int loai, l, r; scanf("%d %d %d", &loai, &l, &r);
        if (loai == 1) { ll v; scanf("%lld", &v); for (int i = l; i <= r; i++) a[i] += v; }
        else { ll s = 0; for (int i = l; i <= r; i++) s += a[i]; printf("%lld\n", s); }
    }
}
