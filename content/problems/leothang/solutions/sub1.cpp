// Subtask 1: đệ quy thử mọi cách leo (N ≤ 20), không nhớ kết quả — số lời gọi tăng theo hàm mũ.
#include <bits/stdc++.h>
using namespace std;
int n, k; vector<char> hong;
long long dem(int i) {
    if (i == n) return 1;
    long long t = 0;
    for (int b = 1; b <= k && i + b <= n; b++) if (!hong[i + b]) t += dem(i + b);
    return t;
}
int main() {
    freopen("LEOTHANG.INP", "r", stdin);
    freopen("LEOTHANG.OUT", "w", stdout);
    int m; scanf("%d %d %d", &n, &k, &m);
    hong.assign(n + 1, 0);
    for (int i = 0; i < m; i++) { int x; scanf("%d", &x); hong[x] = 1; }
    printf("%lld\n", dem(0) % 1000000007);
}
