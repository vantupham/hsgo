// LỜI GIẢI SAI: tính K·i bằng int (K tới 10⁹, i tới 5·10⁵) — tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> U, V, tam;
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int p = mid;                                   // U[p..mid) là các u ≥ ngưỡng hiện tại
    for (int j = mid; j < r; j++) {
        while (p > l && U[p - 1] + V[j] >= 0) p--;
        kq += mid - p;
    }
    merge(U.begin() + l, U.begin() + mid, U.begin() + mid, U.begin() + r, tam.begin() + l);
    copy(tam.begin() + l, tam.begin() + r, U.begin() + l);
    merge(V.begin() + l, V.begin() + mid, V.begin() + mid, V.begin() + r, tam.begin() + l);
    copy(tam.begin() + l, tam.begin() + r, V.begin() + l);
    return kq;
}
int main() {
    freopen("LIENLACCOT.INP", "r", stdin);
    freopen("LIENLACCOT.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    U.resize(n); V.resize(n); tam.resize(n);
    for (int i = 0; i < n; i++) { int a; scanf("%d", &a); int ki = K * (i + 1); U[i] = a + ki; V[i] = a - ki; }
    printf("%lld\n", dem(0, n));
}
