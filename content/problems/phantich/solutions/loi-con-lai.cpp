// LỜI GIẢI SAI: thử ước tới √N nhưng quên thừa số nguyên tố còn lại sau vòng lặp (ví dụ 26 = 2 · 13:
// sau khi chia hết cho 2 còn 13, mà 4 · 4 > 13 nên vòng lặp đã dừng). Kết quả "26 = 2".
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("PHANTICH.INP", "r", stdin);
    freopen("PHANTICH.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        string s = to_string(n) + " ="; bool dau = true;
        for (ll d = 2; d * d <= n; d++) {
            if (n % d) continue;
            int e = 0; while (n % d == 0) { n /= d; e++; }
            s += dau ? " " : " * "; s += to_string(d); if (e > 1) s += "^" + to_string(e); dau = false;
        }
        puts(s.c_str());
    }
}
