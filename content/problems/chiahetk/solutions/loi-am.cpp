// LỜI GIẢI SAI: dùng p % K trực tiếp làm số dư — với tiền tố âm, C++ cho số dư âm (−7 % 3 = −1),
// nên hai tiền tố −1 và 2 (cùng số dư 2) bị coi là khác nhau. Đúng khi mọi aᵢ ≥ 0.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIAHETK.INP", "r", stdin);
    freopen("CHIAHETK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    map<ll, ll> cnt;
    cnt[0] = 1;
    ll p = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        p += x;
        dem += cnt[p % k];
        cnt[p % k]++;
    }
    printf("%lld\n", dem);
}
