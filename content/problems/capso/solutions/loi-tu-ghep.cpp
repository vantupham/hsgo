// LỜI GIẢI SAI: tăng cnt[a] TRƯỚC khi đếm -> ghép a với chính nó khi 2a = K.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAPSO.INP", "r", stdin);
    freopen("CAPSO.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> cnt(1000001, 0); long long ans = 0;
    for (int i = 0; i < n; i++) { int a; scanf("%d", &a); cnt[a]++; int need = k - a; if (need >= 0 && need <= 1000000) ans += cnt[need]; }
    printf("%lld\n", ans);
}
