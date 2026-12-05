// LỜI GIẢI SAI: dùng mảng hiệu "như bài Tưới cây" — ghi hết các đợt phun rồi tính tổng tiền tố MỘT lần ở cuối, sau đó mới trả lời
// các câu hỏi. Câu hỏi đặt giữa chừng lại nhận cả lượng thuốc của những đợt phun sau nó.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHUNTHUOC.INP", "r", stdin);
    freopen("PHUNTHUOC.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n + 2), d(n + 2, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    vector<int> hoi;
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) { int l, r; long long v; scanf("%d %d %lld", &l, &r, &v); d[l] += v; d[r + 1] -= v; }
        else { int i; scanf("%d", &i); hoi.push_back(i); }
    }
    long long s = 0;
    for (int i = 1; i <= n; i++) { s += d[i]; a[i] += s; }
    for (int i : hoi) printf("%lld\n", a[i]);
}
