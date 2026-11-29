// Hoán vị lỗi — đếm số lần xuất hiện của mỗi giá trị: giá trị xuất hiện 2 lần bị lặp, 0 lần bị thiếu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> cnt(n + 1, 0);
    for (int i = 0; i < n; i++) { int x; scanf("%d", &x); cnt[x]++; }
    int lap = 0, thieu = 0;
    for (int v = 1; v <= n; v++) { if (cnt[v] == 2) lap = v; if (cnt[v] == 0) thieu = v; }
    printf("%d %d\n", lap, thieu);
}
