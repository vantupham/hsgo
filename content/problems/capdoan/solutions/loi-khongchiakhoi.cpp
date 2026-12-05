// LỜI GIẢI SAI (quá chậm): sắp câu hỏi chỉ theo l rồi r, không chia khối. Con trỏ r nhảy qua lại gần hết dãy giữa hai câu hỏi
// liên tiếp, tổng số bước có thể tới O(N · Q).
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
    sort(id.begin(), id.end(), [&](int x, int y) {
        if (L[x] != L[y]) return L[x] < L[y];
        return R[x] < R[y];
    });
    vector<int> dem(gt.size(), 0);
    vector<long long> kq(q);
    long long cap = 0;
    int l = 1, r = 0;
    auto them = [&](int i) { cap += dem[a[i]]; dem[a[i]]++; };
    auto bo = [&](int i) { dem[a[i]]--; cap -= dem[a[i]]; };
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
