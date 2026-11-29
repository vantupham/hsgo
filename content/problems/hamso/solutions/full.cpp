// Bộ công cụ số — mỗi loại câu hỏi là một hàm riêng; hàm main chỉ đọc dữ liệu và gọi đúng hàm.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll tongChuSo(ll x) { ll s = 0; while (x > 0) { s += x % 10; x /= 10; } return s; }
ll daoSo(ll x) { ll r = 0; while (x > 0) { r = r * 10 + x % 10; x /= 10; } return r; }   // 1200 -> 21
bool doiXung(ll x) { return daoSo(x) == x; }
ll demUoc(ll x) {
    ll c = 0;
    for (ll i = 1; i * i <= x; i++)
        if (x % i == 0) c += (i * i == x) ? 1 : 2;          // i và x / i; căn bậc hai chỉ đếm một lần
    return c;
}
int main() {
    freopen("HAMSO.INP", "r", stdin);
    freopen("HAMSO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int t; ll x; scanf("%d %lld", &t, &x);
        if (t == 1) printf("%lld\n", tongChuSo(x));
        else if (t == 2) printf("%lld\n", daoSo(x));
        else if (t == 3) puts(doiXung(x) ? "YES" : "NO");
        else printf("%lld\n", demUoc(x));
    }
}
