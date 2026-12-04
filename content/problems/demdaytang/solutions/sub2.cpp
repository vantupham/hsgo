// Subtask 2: f[i] = 1 + Σ f[j] với j < i, a_j < a_i, cộng trực tiếp: O(N²).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("DEMDAYTANG.INP", "r", stdin);
    freopen("DEMDAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n), f(n);
    for (auto& x : a) scanf("%lld", &x);
    long long kq = 0;
    for (int i = 0; i < n; i++) {
        long long t = 1;
        for (int j = 0; j < i; j++) if (a[j] < a[i]) t += f[j];
        f[i] = t % MOD; kq = (kq + f[i]) % MOD;
    }
    printf("%lld\n", kq);
}
