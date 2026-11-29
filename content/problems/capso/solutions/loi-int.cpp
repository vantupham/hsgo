// LỜI GIẢI SAI: đúng thuật toán nhưng đếm bằng int (số cặp có thể tới 5e11).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAPSO.INP", "r", stdin);
    freopen("CAPSO.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> cnt(1000001, 0); int ans = 0;
    for (int i = 0; i < n; i++) { int a; scanf("%d", &a); int need = k - a; if (need >= 0 && need <= 1000000) ans += cnt[need]; cnt[a]++; }
    printf("%d\n", ans);
}
