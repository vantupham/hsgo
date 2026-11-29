// Subtask 1-2: BCNN tính bằng long long (đúng khi bậc <= 10^18). Với subtask 3 BCNN tràn số.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<int> p(n + 1), q(n + 1); for (int i = 1; i <= n; i++) scanf("%d", &p[i]);
    for (int i = 1; i <= n; i++) q[p[i]] = i;
    for (int i = 1; i <= n; i++) printf("%d%c", q[i], i == n ? '\n' : ' ');
    vector<char> t(n + 1, 0); int c = 0; ll l = 1;
    for (int i = 1; i <= n; i++) if (!t[i]) { c++; ll len = 0; for (int j = i; !t[j]; j = p[j]) { t[j] = 1; len++; } l = l / __gcd(l, len) * len; }
    printf("%d\n%lld\n", c, l % 1000000007);
}
