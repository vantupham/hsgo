// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — khi có rất nhiều số 0, số bộ ba tới khoảng 8.5·10^10.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BATONG.INP", "r", stdin);
    freopen("BATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    unsigned dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) { auto r = equal_range(a.begin() + j + 1, a.end(), -(a[i] + a[j])); dem += r.second - r.first; }
    printf("%d\n", (int)dem);
}
