// LỜI GIẢI SAI: gặp khe hở thì bỏ qua (nhảy tới vòi kế tiếp) thay vì in -1 — đếm số vòi mà không kiểm tra vườn có được
// tưới kín hay không.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUOIVUON.INP", "r", stdin);
    freopen("TUOIVUON.OUT", "w", stdout);
    int n; long long L; scanf("%d %lld", &n, &L);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.begin(), v.end());
    long long cur = 0; int i = 0, dem = 0;
    while (cur < L && i < n) {
        long long xa = cur;
        while (i < n && v[i].first <= cur) { xa = max(xa, v[i].second); i++; }
        if (xa == cur) { cur = v[i].first; continue; }   // nhảy qua khe hở
        cur = xa; dem++;
    }
    printf("%d\n", dem);
}
