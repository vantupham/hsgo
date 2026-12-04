// Subtask 2 (mọi a_i <= b_i): làm theo a tăng dần. Máy may luôn chậm hơn máy cắt, nên chỉ cần máy may bắt đầu càng sớm càng tốt
// và không bao giờ phải chờ. Sai khi có sản phẩm a_i > b_i.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAICONGDOAN.INP", "r", stdin);
    freopen("HAICONGDOAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    long long ca = 0, cm = 0;
    for (auto& x : v) { ca += x.first; cm = max(cm, ca) + x.second; }
    printf("%lld\n", cm);
}
