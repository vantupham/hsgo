// LỜI GIẢI SAI: chia đoạn đúng ở giữa mà không để ý các bạn BẰNG điểm môn a — bạn bên trái có thể có a bằng bạn
// bên phải, và bị đếm là kém hơn hẳn.
#include <bits/stdc++.h>
using namespace std;
struct HS { int a, b, c, id; };
int n, M;
vector<HS> v, tam;
vector<int> bit, kq;
void them(int i, int d) { for (; i <= M; i += i & -i) bit[i] += d; }
int hoi(int i) { int s = 0; for (; i > 0; i -= i & -i) s += bit[i]; return s; }
void cdq(int l, int r) {                          // nửa mở [l, r), lúc vào đang được sắp theo a
    if (r - l <= 1 || v[l].a == v[r - 1].a) {
        sort(v.begin() + l, v.begin() + r, [](const HS& x, const HS& y) { return x.b < y.b; });
        return;
    }
    int mid = (l + r) / 2;
    cdq(l, mid); cdq(mid, r);
    int i = l;
    for (int j = mid; j < r; j++) {
        while (i < mid && v[i].b < v[j].b) { them(v[i].c, 1); i++; }
        kq[v[j].id] += hoi(v[j].c - 1);
    }
    for (int t = l; t < i; t++) them(v[t].c, -1);
    merge(v.begin() + l, v.begin() + mid, v.begin() + mid, v.begin() + r, tam.begin() + l,
          [](const HS& x, const HS& y) { return x.b < y.b; });
    copy(tam.begin() + l, tam.begin() + r, v.begin() + l);
}
int main() {
    freopen("BAMON.INP", "r", stdin);
    freopen("BAMON.OUT", "w", stdout);
    scanf("%d", &n);
    v.resize(n); tam.resize(n); kq.assign(n, 0);
    vector<int> cs;
    for (int i = 0; i < n; i++) { scanf("%d %d %d", &v[i].a, &v[i].b, &v[i].c); v[i].id = i; cs.push_back(v[i].c); }
    sort(cs.begin(), cs.end()); cs.erase(unique(cs.begin(), cs.end()), cs.end());
    M = cs.size(); bit.assign(M + 1, 0);
    for (auto& x : v) x.c = int(lower_bound(cs.begin(), cs.end(), x.c) - cs.begin()) + 1;   // nén c về 1..M
    sort(v.begin(), v.end(), [](const HS& x, const HS& y) { return x.a < y.a; });
    cdq(0, n);
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
