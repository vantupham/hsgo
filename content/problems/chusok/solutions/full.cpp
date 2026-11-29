// Chữ số thứ k của dãy 123456789101112... — bỏ dần các nhóm số có 1, 2, 3, ... chữ số.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHUSOK.INP", "r", stdin);
    freopen("CHUSOK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll k; scanf("%lld", &k);
        ll d = 1, cnt = 9, start = 1;               // nhóm hiện tại: cnt số có d chữ số, bắt đầu từ start
        while (k > cnt * d) {                        // với k <= 1e18, cnt*d không vượt quá ~1,6e18
            k -= cnt * d;
            d++; cnt *= 10; start *= 10;
        }
        ll num = start + (k - 1) / d;                // số chứa chữ số cần tìm
        string s = to_string(num);
        printf("%c\n", s[(k - 1) % d]);
    }
}
