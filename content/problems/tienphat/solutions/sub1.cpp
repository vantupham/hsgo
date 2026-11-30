// Subtask 1: thử mọi cặp — O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TIENPHAT.INP", "r", stdin);
    freopen("TIENPHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll kq = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) if (a[i] > a[j]) kq += a[i] - a[j];
    printf("%lld\n", kq);
}
