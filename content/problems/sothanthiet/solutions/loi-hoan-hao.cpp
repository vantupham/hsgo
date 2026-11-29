// LỜI GIẢI SAI: quên điều kiện a khác b, nên số hoàn hảo (6 = 1 + 2 + 3) bị tính là cặp (6, 6).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SOTHANTHIET.INP", "r", stdin);
    freopen("SOTHANTHIET.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<long long> s(n + 1, 0);
    for (int d = 1; d <= n / 2; d++) for (int m = 2 * d; m <= n; m += d) s[m] += d;
    vector<pair<int, int>> res;
    for (int a = 1; a <= n; a++) { long long b = s[a]; if (b >= a && b <= n && s[b] == a && a > 1) res.push_back({a, (int)b}); }
    printf("%d\n", (int)res.size()); for (auto [a, b] : res) printf("%d %d\n", a, b);
}
