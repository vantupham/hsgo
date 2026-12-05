// LỜI GIẢI SAI: khi bỏ một phần tử x lại trừ dem[x] TRƯỚC khi giảm (cặp −= dem[x]; dem[x]−−), nên trừ thừa một cặp mỗi lần bỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAPDOAN.INP", "r", stdin);
    freopen("CAPDOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    vector<int> gt(a.begin() + 1, a.end());          // nén giá trị
    sort(gt.begin(), gt.end()); gt.erase(unique(gt.begin(), gt.end()), gt.end());
    for (int i = 1; i <= n; i++) a[i] = int(lower_bound(gt.begin(), gt.end(), a[i]) - gt.begin());
    vector<int> L(q), R(q), id(q);
    for (int k = 0; k < q; k++) { scanf("%d %d", &L[k], &R[k]); id[k] = k; }
    int B = max(1, (int)(n / sqrt((double)q)));
    sort(id.begin(), id.end(), [&](int x, int y) {
        int bx = L[x] / B, by = L[y] / B;
        if (bx != by) return bx < by;
        return (bx & 1) ? R[x] > R[y] : R[x] < R[y];
    });
    vector<int> dem(gt.size(), 0);
    vector<long long> kq(q);
    long long cap = 0;
    int l = 1, r = 0;
    auto them = [&](int i) { cap += dem[a[i]]; dem[a[i]]++; };
    auto bo = [&](int i) { cap -= dem[a[i]]; dem[a[i]]--; };
    for (int k : id) {
        while (r < R[k]) them(++r);
        while (l > L[k]) them(--l);
        while (r > R[k]) bo(r--);
        while (l < L[k]) bo(l++);
        kq[k] = cap;
    }
    string out;
    for (auto v : kq) { out += to_string(v); out += '\n'; }
    fputs(out.c_str(), stdout);
}
