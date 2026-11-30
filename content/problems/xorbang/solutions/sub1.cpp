// Subtask 1: thử mọi đoạn, XOR dồn khi kéo dài r. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XORBANG.INP", "r", stdin);
    freopen("XORBANG.OUT", "w", stdout);
    int n, x; scanf("%d %d", &n, &x);
    vector<int> a(n);
    for (auto& v : a) scanf("%d", &v);
    ll dem = 0;
    for (int l = 0; l < n; l++) { int s = 0; for (int r = l; r < n; r++) { s ^= a[r]; dem += s == x; } }
    printf("%lld\n", dem);
}
