// LỜI GIẢI SAI: sắp giá TĂNG dần rồi gom từng bộ ba từ món rẻ nhất. Những món dư ra (không đủ bộ) lại là món đắt, và các món được
// miễn phí đều là món rất rẻ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUABA.INP", "r", stdin);
    freopen("MUABA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> p(n);
    for (auto& x : p) scanf("%lld", &x);
    sort(p.begin(), p.end());
    long long tien = 0;
    for (int i = 0; i < n; i++) if (i % 3 != 0 || i + 2 >= n) tien += p[i];   // món đầu mỗi bộ ba đủ là món rẻ nhất
    printf("%lld\n", tien);
}
