// Số dư của số lớn — lược đồ Horner: đọc từng chữ số, r = (r*10 + chữ số) mod K.
// K tới 1e18 nên r*10 tới 1e19, vượt long long: dùng __int128 cho phép tính trung gian.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("SOLON.INP", "r", stdin);
    freopen("SOLON.OUT", "w", stdout);
    scanf("%1000000s", s);
    int len = strlen(s);
    int q; scanf("%d", &q);
    while (q--) {
        long long k; scanf("%lld", &k);
        long long r = 0;
        for (int i = 0; i < len; i++) r = (long long)(((__int128)r * 10 + (s[i] - '0')) % k);
        printf("%lld\n", r);
    }
}
