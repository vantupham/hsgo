// Subtask 1: thử mọi cách đặt chỗ chia (2^(N−1), N ≤ 15).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAKHUC.INP", "r", stdin);
    freopen("CHIAKHUC.OUT", "w", stdout);
    int n; long long S; scanf("%d %lld", &n, &S);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long dem = 0;
    for (long long m = 0; m < (1LL << (n - 1)); m++) {
        long long t = 0; bool ok = true;
        for (int i = 0; i < n && ok; i++) { t += a[i]; if (t > S) ok = false; if (i < n - 1 && (m >> i & 1)) t = 0; }
        if (ok) dem++;
    }
    printf("%lld\n", dem % 1000000007);
}
