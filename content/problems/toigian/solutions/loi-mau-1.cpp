// LỜI GIẢI SAI: cộng cả φ(1) = 1 (mẫu số 1 cho phân số 1/1 hoặc 0/1, không nằm trong khoảng (0, 1)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 10000000;
ll f[N + 1];
int main() {
    freopen("TOIGIAN.INP", "r", stdin);
    freopen("TOIGIAN.OUT", "w", stdout);
    for (int i = 0; i <= N; i++) f[i] = i;
    for (int p = 2; p <= N; p++) if (f[p] == p) for (int j = p; j <= N; j += p) f[j] -= f[j] / p;
    for (int i = 1; i <= N; i++) f[i] += f[i - 1];
    int q; scanf("%d", &q);
    while (q--) { int n; scanf("%d", &n); printf("%lld\n", f[n]); }
}
