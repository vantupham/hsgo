// Subtask 1: thử mọi cặp i < j — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LIENLACCOT.INP", "r", stdin);
    freopen("LIENLACCOT.OUT", "w", stdout);
    int n; ll K; scanf("%d %lld", &n, &K);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll kq = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] + a[j] >= K * (j - i)) kq++;
    printf("%lld\n", kq);
}
