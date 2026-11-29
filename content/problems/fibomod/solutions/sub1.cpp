// Subtask 1: tính sẵn F(0..10^6) theo modulo bằng định nghĩa.
#include <bits/stdc++.h>
using namespace std;
const int M = 1000000, P = 1000000007;
int f[M + 1];
int main() {
    freopen("FIBOMOD.INP", "r", stdin);
    freopen("FIBOMOD.OUT", "w", stdout);
    f[0] = 0; f[1] = 1;
    for (int i = 2; i <= M; i++) f[i] = (f[i - 1] + f[i - 2]) % P;
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%d\n", n <= M ? f[n] : -1); }
}
