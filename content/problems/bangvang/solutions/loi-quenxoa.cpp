// LỜI GIẢI SAI: khi cộng điểm chỉ chèn cặp mới mà quên xoá cặp cũ — cặp cũ (điểm cao trước khi bị trừ) vẫn nằm trên bảng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGVANG.INP", "r", stdin);
    freopen("BANGVANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> diem(n + 1, 0);
    set<pair<long long, int>> bang;
    for (int i = 1; i <= n; i++) bang.insert({0, i});
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) { int i; long long v; scanf("%d %lld", &i, &v); diem[i] += v; bang.insert({-diem[i], i}); }
        else printf("%d\n", bang.begin()->second);
    }
}
