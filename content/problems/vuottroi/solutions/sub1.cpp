// Subtask 1: thử mọi cặp có thứ tự — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("VUOTTROI.INP", "r", stdin);
    freopen("VUOTTROI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n), y(n);
    for (int i = 0; i < n; i++) scanf("%lld %lld", &x[i], &y[i]);
    ll kq = 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (x[i] > x[j] && y[i] > y[j]) kq++;
    printf("%lld\n", kq);
}
