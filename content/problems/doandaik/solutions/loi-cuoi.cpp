// LỜI GIẢI SAI: ghi đè vị trí mỗi lần gặp lại cùng số dư (giữ vị trí gần nhất) — chỉ tìm được đoạn ngắn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIK.INP", "r", stdin);
    freopen("DOANDAIK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<int> last(k, -1);
    last[0] = 0;
    ll p = 0; int best = 0;
    for (int i = 1; i <= n; i++) {
        ll x; scanf("%lld", &x);
        p = ((p + x) % k + k) % k;
        if (last[p] >= 0) best = max(best, i - last[p]);
        last[p] = i;
    }
    printf("%d\n", best);
}
