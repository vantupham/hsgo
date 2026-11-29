// Subtask 1: thử ước tới √N (khoảng 31623 phép chia với N = 10^9).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KIEMTRANT.INP", "r", stdin);
    freopen("KIEMTRANT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        bool nt = n >= 2;
        for (ll d = 2; d * d <= n && nt; d++) if (n % d == 0) nt = false;
        puts(nt ? "CO" : "KHONG");
    }
}
