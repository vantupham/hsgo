// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — số đoạn tới khoảng 2·10^10.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIAHETK.INP", "r", stdin);
    freopen("CHIAHETK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<int> cnt(k, 0);
    cnt[0] = 1;
    ll p = 0; unsigned dem = 0;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        p = ((p + x) % k + k) % k;
        dem += cnt[p];
        cnt[p]++;
    }
    printf("%d\n", (int)dem);
}
