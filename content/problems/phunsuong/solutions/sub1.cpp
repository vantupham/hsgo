// Subtask 1: cùng ý tham lam nhưng mỗi khi bật k lần phun thì cộng k vào từng ô trong đoạn phun: O(N · L).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHUNSUONG.INP", "r", stdin);
    freopen("PHUNSUONG.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<long long> c(n + 1), co(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &c[i]);
    long long dem = 0;
    for (int i = 1; i <= n; i++)
        if (co[i] < c[i]) {
            long long k = c[i] - co[i];
            int bd = min(i, n - L + 1);
            for (int j = bd; j < bd + L; j++) co[j] += k;
            dem += k;
        }
    printf("%lld\n", dem);
}
