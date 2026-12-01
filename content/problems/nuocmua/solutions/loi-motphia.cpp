// LỜI GIẢI SAI: chỉ dùng cột cao nhất bên TRÁI — nước sẽ tràn ra phía phải nếu bên phải không có cột đủ cao.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NUOCMUA.INP", "r", stdin);
    freopen("NUOCMUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll trai = 0, tong = 0;
    for (int i = 0; i < n; i++) { ll h; scanf("%lld", &h); trai = max(trai, h); tong += trai - h; }
    printf("%lld\n", tong);
}
