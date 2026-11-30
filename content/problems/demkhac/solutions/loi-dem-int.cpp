// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — khi K lớn, số đoạn tới N(N + 1)/2 ≈ 2·10^10.
#include <bits/stdc++.h>
using namespace std;
static int cnt[1000001];
int main() {
    freopen("DEMKHAC.INP", "r", stdin);
    freopen("DEMKHAC.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int l = 0, khac = 0;
    unsigned dem = 0;
    for (int r = 0; r < n; r++) {
        if (cnt[a[r]]++ == 0) khac++;
        while (khac > k) if (--cnt[a[l++]] == 0) khac--;
        dem += r - l + 1;
    }
    printf("%d\n", (int)dem);
}
