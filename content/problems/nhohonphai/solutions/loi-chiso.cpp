// LỜI GIẢI SAI: cộng vào kq[i] theo vị trí HIỆN TẠI trong mảng đang sắp, không theo chỉ số gốc — sau khi sắp các
// phần tử đã đổi chỗ, số đếm bị cộng nhầm sang bạn khác.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<pair<ll, int>> v, tam;
vector<int> kq;
void giai(int l, int r) {
    if (r - l <= 1) return;
    int mid = (l + r) / 2;
    giai(l, mid); giai(mid, r);
    int i = l, j = mid, k = l;
    while (i < mid || j < r) {
        if (j == r || (i < mid && v[i].first <= v[j].first)) { kq[i] += j - mid; tam[k++] = v[i++]; }
        else tam[k++] = v[j++];
    }
    for (int t = l; t < r; t++) v[t] = tam[t];
}
int main() {
    freopen("NHOHONPHAI.INP", "r", stdin);
    freopen("NHOHONPHAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    v.resize(n); tam.resize(n); kq.assign(n, 0);
    for (int i = 0; i < n; i++) { scanf("%lld", &v[i].first); v[i].second = i; }
    giai(0, n);
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
