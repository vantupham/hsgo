// LỜI GIẢI SAI: chia nhóm đúng nhưng nhóm 2 (a_i > b_i) cũng xếp theo a tăng dần. Ở cuối lịch, máy may là nút thắt: sản phẩm
// có b lớn phải được may sớm, b nhỏ để cuối cùng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAICONGDOAN.INP", "r", stdin);
    freopen("HAICONGDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> n1, n2;
    for (int i = 0; i < n; i++) {
        long long a, b; scanf("%lld %lld", &a, &b);
        if (a <= b) n1.push_back({a, b}); else n2.push_back({a, b});
    }
    sort(n1.begin(), n1.end()); sort(n2.begin(), n2.end());
    long long ca = 0, cm = 0;
    for (auto* v : {&n1, &n2})
        for (auto& x : *v) { ca += x.first; cm = max(cm, ca) + x.second; }
    printf("%lld\n", cm);
}
