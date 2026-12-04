// LỜI GIẢI SAI: xét việc theo tiền giảm dần nhưng xếp vào ngày SỚM nhất còn trống. Việc hạn muộn chiếm mất ngày sớm mà một việc
// hạn sớm cần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VIECTHEM.INP", "r", stdin);
    freopen("VIECTHEM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> v(n);
    for (auto& x : v) scanf("%lld %lld", &x.second, &x.first);
    sort(v.rbegin(), v.rend());
    set<long long> trong;
    for (int i = 1; i <= n; i++) trong.insert(i);
    long long tong = 0;
    for (auto& x : v) {
        if (trong.empty()) break;
        long long ngay = *trong.begin();
        if (ngay <= x.second) { trong.erase(trong.begin()); tong += x.first; }
    }
    printf("%lld\n", tong);
}
