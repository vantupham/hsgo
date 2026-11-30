// Subtask 1: xét mọi cặp (i, j), i < j. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("GANHAT.INP", "r", stdin);
    freopen("GANHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> x(n);
    for (auto& v : x) scanf("%lld", &v);
    ll d = LLONG_MAX, dem = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            ll k = llabs(x[i] - x[j]);
            if (k < d) { d = k; dem = 1; } else if (k == d) dem++;
        }
    printf("%lld %lld\n", d, dem);
}
