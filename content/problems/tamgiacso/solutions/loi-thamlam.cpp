// LỜI GIẢI SAI: từ đỉnh, mỗi bước xuống ô lớn hơn trong hai ô bên dưới. Nhìn một bước không thấy số rất lớn ở xa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIACSO.INP", "r", stdin);
    freopen("TAMGIACSO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<long long>> a(n);
    for (int i = 0; i < n; i++) { a[i].resize(i + 1); for (auto& x : a[i]) scanf("%lld", &x); }
    long long t = a[0][0]; int j = 0;
    for (int i = 1; i < n; i++) { if (a[i][j + 1] > a[i][j]) j++; t += a[i][j]; }
    printf("%lld\n", t);
}
