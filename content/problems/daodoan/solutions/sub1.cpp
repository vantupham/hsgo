// Subtask 1: chỉ có thao tác R — dùng reverse của thư viện trên đoạn [l − 1, r).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAODOAN.INP", "r", stdin);
    freopen("DAODOAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    while (q--) {
        char op; scanf(" %c", &op);
        if (op == 'R') { int l, r; scanf("%d %d", &l, &r); reverse(a.begin() + l - 1, a.begin() + r); }
        else { long long k; scanf("%lld", &k); }               // bỏ qua: không có ở subtask này
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
