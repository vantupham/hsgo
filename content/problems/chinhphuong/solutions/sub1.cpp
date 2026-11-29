// Subtask 1: duyệt k = 1, 2, … đếm các k² và k³ nằm trong [L, R]. O(√R) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHINHPHUONG.INP", "r", stdin);
    freopen("CHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll l, r; scanf("%lld %lld", &l, &r);
        ll a = 0, b = 0;
        for (ll k = 1; k * k <= r; k++) { if (k * k >= l) a++; if (k * k * k >= l && k * k * k <= r) b++; }
        printf("%lld %lld\n", a, b);
    }
}
