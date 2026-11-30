// LỜI GIẢI SAI: trộn lấy trái khi trái[i] <= phải[j] — cặp có y BẰNG nhau (x khác) cũng bị đếm.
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
        if (j == r || (i < mid && y[i] <= y[j])) tam[k++] = y[i++];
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
