// LỜI GIẢI SAI: lấy độ dài đoạn trừ số cặp đứng KỀ nhau bằng nhau — chỉ đúng khi các mã giống nhau luôn đứng liền nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOAIHANG.INP", "r", stdin);
    freopen("LOAIHANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1), c(n + 1, 0);
    for (int i = 1; i <= n; i++) { scanf("%d", &a[i]); c[i] = c[i - 1] + (i > 1 && a[i] == a[i - 1]); }
    while (q--) { int l, r; scanf("%d %d", &l, &r); printf("%d\n", (r - l + 1) - (c[r] - c[l])); }
}
