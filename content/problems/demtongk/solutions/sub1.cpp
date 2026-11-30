// Subtask 1: thử mọi đoạn, cộng dồn khi kéo dài r. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTONGK.INP", "r", stdin);
    freopen("DEMTONGK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0;
    for (int l = 0; l < n; l++) { ll s = 0; for (int r = l; r < n; r++) { s += a[r]; dem += s == k; } }
    printf("%lld\n", dem);
}
