// LỜI GIẢI SAI: tìm vị trí tối đầu tiên p, bật đèn rẻ hơn trong hai đèn p và p + 1 (cả hai đều chiếu được p), lặp lại.
// Đèn p + 1 đắt hơn một chút nhưng chiếu thêm được p + 2.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENCAM.INP", "r", stdin);
    freopen("DENCAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> c(n);
    for (auto& x : c) scanf("%lld", &x);
    vector<char> sang(n + 2, 0);
    long long t = 0;
    for (int p = 0; p < n; p++) {
        if (sang[p]) continue;
        int b = (p + 1 < n && c[p + 1] < c[p]) ? p + 1 : p;
        t += c[b];
        for (int d = -1; d <= 1; d++) if (b + d >= 0) sang[b + d] = 1;
    }
    printf("%lld\n", t);
}
