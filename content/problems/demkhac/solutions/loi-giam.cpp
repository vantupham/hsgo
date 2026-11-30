// LỜI GIẢI SAI: khi bỏ a[l] khỏi cửa sổ thì giảm số loại ngay, kể cả khi trong cửa sổ vẫn còn món cùng loại.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static int cnt[1000001];
int main() {
    freopen("DEMKHAC.INP", "r", stdin);
    freopen("DEMKHAC.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int l = 0, khac = 0;
    ll dem = 0;
    for (int r = 0; r < n; r++) {
        if (cnt[a[r]]++ == 0) khac++;
        while (khac > k) { cnt[a[l++]]--; khac--; }
        dem += r - l + 1;
    }
    printf("%lld\n", dem);
}
