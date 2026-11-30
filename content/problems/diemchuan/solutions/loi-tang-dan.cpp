// LỜI GIẢI SAI: sắp xếp TĂNG dần rồi lấy a[K − 1] — đó là điểm của người thứ K từ DƯỚI lên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMCHUAN.INP", "r", stdin);
    freopen("DIEMCHUAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end());
    int c = a[k - 1], d = 0;
    for (int x : a) d += x >= c;
    printf("%d %d\n", c, d);
}
