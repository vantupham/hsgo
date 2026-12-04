// LỜI GIẢI SAI: sắp giảm dần, mỗi món đưa cho lớp đang có tổng nhỏ hơn. Ví dụ 3 3 2 2 2: được 5 | 7, trong khi 6 | 6 làm được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAQUA.INP", "r", stdin);
    freopen("CHIAQUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.rbegin(), a.rend());
    long long p = 0, q = 0;
    for (int x : a) (p <= q ? p : q) += x;
    printf("%lld\n", llabs(p - q));
}
