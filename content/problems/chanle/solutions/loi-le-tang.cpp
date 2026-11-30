// LỜI GIẢI SAI: tách chẵn trước, lẻ sau nhưng cả hai nhóm đều tăng dần (quên đảo chiều nhóm lẻ).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHANLE.INP", "r", stdin);
    freopen("CHANLE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end(), [](int x, int y) { bool lx = x % 2 != 0, ly = y % 2 != 0; if (lx != ly) return !lx; return x < y; });
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
