// Đoạn chia hết cho K — tổng đoạn [l, r] = p[r] − p[l − 1] chia hết cho K khi và chỉ khi p[r] và p[l − 1]
// có cùng số dư khi chia cho K. Đi r từ 1 đến N, đếm số tiền tố trước đó (kể cả p[0] = 0) có cùng số dư.
// Trong C++, (−7) % 3 = −1 chứ không phải 2: phải chuẩn hóa ((p % K) + K) % K, nếu không −1 và 2 bị coi là khác nhau.
// Số đoạn tới N(N + 1)/2 ≈ 2·10^10: long long. O(N + K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIAHETK.INP", "r", stdin);
    freopen("CHIAHETK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<int> cnt(k, 0);
    cnt[0] = 1;                       // p[0] = 0
    ll p = 0, dem = 0;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        p = ((p + x) % k + k) % k;    // chỉ cần giữ số dư của tiền tố, luôn trong [0, K)
        dem += cnt[p];
        cnt[p]++;
    }
    printf("%lld\n", dem);
}
