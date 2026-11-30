// Học sinh vượt trội — đếm cặp (i, j) với xᵢ > xⱼ VÀ yᵢ > yⱼ.
// Sắp theo x tăng dần; các bạn bằng x thì xếp y GIẢM dần. Khi đó cặp vị trí p < q có y[p] < y[q] (ngặt) ⇔ bạn q vượt trội
// bạn p: nếu x bằng nhau thì y[p] ≥ y[q] (đã xếp giảm) nên không bao giờ bị đếm — đúng vì cần x lớn hơn HẲN.
// Đếm cặp p < q có y[p] < y[q] bằng merge sort: khi lấy phải[j] ra, mọi trái đã lấy (i − l phần tử) đều < phải[j];
// lấy trái chỉ khi trái[i] < phải[j] (bằng nhau thì lấy phải trước) để cặp y bằng nhau không bị đếm. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> y, tam;
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && y[i] < y[j])) tam[k++] = y[i++];
        else { kq += i - l; tam[k++] = y[j++]; }
    }
    for (int t = l; t < r; t++) y[t] = tam[t];
    return kq;
}
int main() {
    freopen("VUOTTROI.INP", "r", stdin);
    freopen("VUOTTROI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<ll, ll>> p(n);
    for (auto& [a, b] : p) scanf("%lld %lld", &a, &b);
    sort(p.begin(), p.end(), [](const pair<ll, ll>& u, const pair<ll, ll>& v) {
        return u.first != v.first ? u.first < v.first : u.second > v.second;
    });
    y.resize(n); tam.resize(n);
    for (int i = 0; i < n; i++) y[i] = p[i].second;
    printf("%lld\n", dem(0, n));
}
