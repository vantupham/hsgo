// LỜI GIẢI SAI: điểm chuẩn đúng nhưng số trúng tuyển luôn in K — bỏ quên những người đồng điểm với người thứ K.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMCHUAN.INP", "r", stdin);
    freopen("DIEMCHUAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end(), greater<int>());
    printf("%d %d\n", a[k - 1], k);
}
