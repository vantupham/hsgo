// LỜI GIẢI SAI: tham lam — nhắm mỗi ca có tổng khoảng S/K, cắt khi cộng thêm việc tiếp theo sẽ vượt mục tiêu
// (vẫn chừa đủ việc cho các ca còn lại). Không bảo đảm tối ưu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIACA.INP", "r", stdin);
    freopen("CHIACA.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<ll> a(n);
    ll S = 0;
    for (auto& x : a) { scanf("%lld", &x); S += x; }
    ll kq = 0, cur = 0; int caConLai = K;
    double muc = (double)S / K;
    for (int i = 0; i < n; i++) {
        bool batBuoc = n - i <= caConLai - 1;                 // việc còn lại vừa đủ cho các ca sau
        if (cur > 0 && caConLai > 1 && (batBuoc || cur + a[i] > muc)) { kq += cur * cur; cur = 0; caConLai--; }
        cur += a[i];
    }
    kq += cur * cur;
    printf("%lld\n", kq);
}
