// LỜI GIẢI SAI: lấy trái chỉ khi tốc độ trái NHỎ HƠN HẲN — hai xe cùng tốc độ bị đếm là "nhanh hơn".
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct X { ll a, t; };                              // quãng đường, thời gian
vector<X> v, tam;
bool nhoHonHoacBang(const X& p, const X& q) { return p.a * q.t < q.a * p.t; }   // p.a/p.t <= q.a/q.t
ll dem(int l, int r) {
    if (r - l <= 1) return 0;
    int mid = (l + r) / 2;
    ll kq = dem(l, mid) + dem(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && nhoHonHoacBang(v[i], v[j]))) tam[k++] = v[i++];
        else { kq += mid - i; tam[k++] = v[j++]; }
    }
    for (int t = l; t < r; t++) v[t] = tam[t];
    return kq;
}
int main() {
    freopen("TOCDO.INP", "r", stdin);
    freopen("TOCDO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    v.resize(n); tam.resize(n);
    for (int i = 0; i < n; i++) { scanf("%lld", &v[i].a); v[i].t = i + 1; }
    printf("%lld\n", dem(0, n));
}
