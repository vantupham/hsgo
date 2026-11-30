// Subtask 1: mô phỏng từng lượt bón. O(N · M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BACTHANG.INP", "r", stdin);
    freopen("BACTHANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> w(n + 1, 0);
    for (int k = 0; k < m; k++) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        for (int i = l; i <= r; i++) w[i] += c * (i - l + 1);
    }
    for (int i = 1; i <= n; i++) printf("%lld%c", w[i], i == n ? '\n' : ' ');
}
