// Chọn người đứng giữa — đi theo cây chia đôi từ gốc xuống tới x.
// Đoạn [l, r] gọi người m = ⌊(l + r) / 2⌋ ở lượt d; nếu x < m thì x nằm trong [l, m − 1], nếu x > m thì trong [m + 1, r],
// cả hai đều ở lượt d + 1. Mỗi bước đoạn còn không quá một nửa: tối đa khoảng 60 bước với N tới 10¹⁸.
// l + r tới 2·10¹⁸ vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHONGIUA.INP", "r", stdin);
    freopen("CHONGIUA.OUT", "w", stdout);
    ll n; int q; scanf("%lld %d", &n, &q);
    string out;
    while (q--) {
        ll x; scanf("%lld", &x);
        ll l = 1, r = n; int d = 1;
        while (true) {
            ll m = (l + r) / 2;
            if (x == m) break;
            if (x < m) r = m - 1; else l = m + 1;
            d++;
        }
        out += to_string(d); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
