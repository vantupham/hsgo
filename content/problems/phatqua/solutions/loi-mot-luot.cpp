// LỜI GIẢI SAI: chỉ quét từ trái sang phải.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHATQUA.INP", "r", stdin);
    freopen("PHATQUA.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<int> s(n); for (auto& v : s) scanf("%d", &v);
    vector<long long> g(n, 1); for (int i = 1; i < n; i++) if (s[i] > s[i - 1]) g[i] = g[i - 1] + 1;
    printf("%lld\n", accumulate(g.begin(), g.end(), 0LL));
}
