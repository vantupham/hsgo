// LỜI GIẢI SAI: đếm điểm gãy trong [l, r] (g[r] − g[l − 1]) — tính cả điểm gãy r, tức so sánh a[r] với a[r + 1] nằm ngoài đoạn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHONGGIAM.INP", "r", stdin);
    freopen("KHONGGIAM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 2), g(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    for (int i = 1; i <= n; i++) g[i] = g[i - 1] + (i < n && a[i] > a[i + 1]);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        puts(g[r] - g[l - 1] == 0 ? "CO" : "KHONG");
    }
}
