// LỜI GIẢI SAI: hạng đánh số từ 0 (quên cộng 1 vào vị trí lower_bound).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NENGIATRI.INP", "r", stdin);
    freopen("NENGIATRI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    vector<int> v = a;
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    for (int i = 0; i < n; i++) printf("%d%c", (int)(lower_bound(v.begin(), v.end(), a[i]) - v.begin()), i + 1 == n ? '\n' : ' ');
}
