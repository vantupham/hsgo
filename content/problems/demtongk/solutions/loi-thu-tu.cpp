// LỜI GIẢI SAI: thêm p[r] vào map TRƯỚC khi đếm — khi K = 0, p[r] − K = p[r] luôn tìm thấy chính nó (đoạn rỗng).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTONGK.INP", "r", stdin);
    freopen("DEMTONGK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    map<ll, int> cnt;
    cnt[0] = 1;
    ll p = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        p += x;
        cnt[p]++;
        dem += cnt[p - k];
    }
    printf("%lld\n", dem);
}
