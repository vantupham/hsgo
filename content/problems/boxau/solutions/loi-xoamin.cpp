// LỜI GIẢI SAI: bỏ ngày tệ nhất của CẢ dãy rồi tìm đoạn tổng lớn nhất. Ngày nên bỏ phụ thuộc vào đoạn được chọn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOXAU.INP", "r", stdin);
    freopen("BOXAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    if (n > 1) a.erase(min_element(a.begin(), a.end()));
    long long cur = 0, best = LLONG_MIN;
    for (long long x : a) { cur = max(cur, 0LL) + x; best = max(best, cur); }
    printf("%lld\n", best);
}
