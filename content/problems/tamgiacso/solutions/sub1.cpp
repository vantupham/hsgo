// Subtask 1: thử mọi đường đi (2^(N−1) đường, N ≤ 20) bằng đệ quy.
#include <bits/stdc++.h>
using namespace std;
int n; vector<vector<long long>> a;
long long di(int i, int j) { return i == n - 1 ? a[i][j] : a[i][j] + max(di(i + 1, j), di(i + 1, j + 1)); }
int main() {
    freopen("TAMGIACSO.INP", "r", stdin);
    freopen("TAMGIACSO.OUT", "w", stdout);
    scanf("%d", &n);
    a.resize(n);
    for (int i = 0; i < n; i++) { a[i].resize(i + 1); for (auto& x : a[i]) scanf("%lld", &x); }
    printf("%lld\n", di(0, 0));
}
