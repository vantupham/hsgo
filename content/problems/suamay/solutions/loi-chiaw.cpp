// LỜI GIẢI SAI: sắp theo t / w bằng phép chia NGUYÊN. 3/5 và 4/5 đều thành 0 nên bị coi là bằng nhau, thứ tự giữa chúng tuỳ ý.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SUAMAY.INP", "r", stdin);
    freopen("SUAMAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> m(n);
    for (auto& x : m) scanf("%lld %lld", &x.first, &x.second);
    stable_sort(m.begin(), m.end(), [](const pair<long long, long long>& a, const pair<long long, long long>& b) {
        return a.first / a.second < b.first / b.second;
    });
    long long tg = 0, tong = 0;
    for (auto& x : m) { tg += x.first; tong += x.second * tg; }
    printf("%lld\n", tong);
}
