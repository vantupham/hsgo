// Subtask 2: giá trị <= 1e6, dùng mảng đếm. O(N + 1e6).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DASO.INP", "r", stdin);
    freopen("DASO.OUT", "w", stdout);
    int n, t; scanf("%d %d", &n, &t);
    vector<int> cnt(1000001, 0);
    long long res = -1;
    for (int i = 0; i < n; i++) { int v; scanf("%d", &v); if (2 * ++cnt[v] > n) res = v; }
    printf("%lld\n", res);
}
