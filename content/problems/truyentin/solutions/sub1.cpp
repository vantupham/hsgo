// Subtask 1: K <= 1e6, mô phỏng từng lượt truyền.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRUYENTIN.INP", "r", stdin);
    freopen("TRUYENTIN.OUT", "w", stdout);
    int n; long long k; int s; scanf("%d %lld %d", &n, &k, &s);
    vector<int> f(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &f[i]);
    int cur = s;
    for (long long t = 0; t < k; t++) cur = f[cur];
    printf("%d\n", cur);
}
