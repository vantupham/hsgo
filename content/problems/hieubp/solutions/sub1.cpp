// Subtask 1: thử mọi y >= 0; x² = N + y² phải là số chính phương. Khi y >= (N + 1) / 2 thì x − y >= 1 kéo theo
// x + y > N, không còn nghiệm. O(N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HIEUBP.INP", "r", stdin);
    freopen("HIEUBP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; scanf("%lld", &n);
        ll c = 0;
        for (ll y = 0; 2 * y + 1 <= n; y++) {
            ll v = n + y * y, x = (ll)sqrt((double)v);
            while (x * x > v) x--; while ((x + 1) * (x + 1) <= v) x++;
            if (x * x == v) c++;
        }
        printf("%lld\n", c);
    }
}
