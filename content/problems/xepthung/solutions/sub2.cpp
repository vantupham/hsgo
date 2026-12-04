// Subtask 2 (mọi thùng nặng như nhau): thùng chịu lực tốt hơn đặt thấp hơn — sắp theo s tăng dần từ trên xuống.
// Sai khi khối lượng khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPTHUNG.INP", "r", stdin);
    freopen("XEPTHUNG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> t(n);     // (s, w)
    for (auto& x : t) scanf("%lld %lld", &x.second, &x.first);
    sort(t.begin(), t.end());
    long long tren = 0, kq = LLONG_MIN;
    for (auto& x : t) { kq = max(kq, tren - x.first); tren += x.second; }
    printf("%lld\n", kq);
}
