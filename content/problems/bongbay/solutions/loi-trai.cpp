// LỜI GIẢI SAI: sắp theo đầu TRÁI, gặp bóng chưa trúng mũi tên cuối thì bắn ở đầu trái của nó. Bắn ở đầu trái bỏ lỡ những bóng
// bắt đầu muộn hơn một chút nhưng vẫn giao với bóng này.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BONGBAY.INP", "r", stdin);
    freopen("BONGBAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> b(n);     // (l, r)
    for (auto& x : b) scanf("%lld %lld", &x.first, &x.second);
    sort(b.begin(), b.end());
    int dem = 0; long long ten = 0;
    for (auto& x : b) {
        if (dem > 0 && x.first <= ten && ten <= x.second) continue;   // đã trúng mũi tên vừa bắn
        dem++; ten = x.first;
    }
    printf("%d\n", dem);
}
