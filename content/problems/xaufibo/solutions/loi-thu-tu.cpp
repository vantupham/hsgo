// LỜI GIẢI SAI: coi F(n) = F(n-2) + F(n-1) (ghép ngược thứ tự).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("XAUFIBO.INP", "r", stdin);
    freopen("XAUFIBO.OUT", "w", stdout);
    ll len[91]; len[1] = len[2] = 1; for (int i = 3; i <= 90; i++) len[i] = len[i - 1] + len[i - 2];
    int q; scanf("%d", &q);
    while (q--) { int n; ll k; scanf("%d %lld", &n, &k);
        while (n > 2) { if (k <= len[n - 2]) n -= 2; else { k -= len[n - 2]; n -= 1; } }
        printf("%c\n", n == 1 ? 'a' : 'b'); }
}
