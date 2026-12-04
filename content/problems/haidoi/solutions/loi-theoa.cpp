// LỜI GIẢI SAI: N bạn có a_i lớn nhất vào đội A. Một bạn có a lớn nhưng b còn lớn hơn nên ở đội B.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAIDOI.INP", "r", stdin);
    freopen("HAIDOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(2 * n);
    for (auto& x : v) scanf("%lld %lld", &x.first, &x.second);
    sort(v.rbegin(), v.rend());
    long long t = 0;
    for (int i = 0; i < 2 * n; i++) t += i < n ? v[i].first : v[i].second;
    printf("%lld\n", t);
}
