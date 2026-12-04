// LỜI GIẢI SAI: sắp giảm dần đúng nhưng nhầm chỉ số: miễn phí các món ở vị trí 0, 3, 6, … (món ĐẮT nhất mỗi bộ ba).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUABA.INP", "r", stdin);
    freopen("MUABA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> p(n);
    for (auto& x : p) scanf("%lld", &x);
    sort(p.rbegin(), p.rend());
    long long tien = 0;
    for (int i = 0; i < n; i++) if (i % 3 != 0 || i + 2 >= n) tien += p[i];
    printf("%lld\n", tien);
}
