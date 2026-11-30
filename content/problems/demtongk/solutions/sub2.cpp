// Subtask 2 (mọi aᵢ ≥ 1): hai con trỏ. Tổng cửa sổ tăng khi r tăng, giảm khi l tăng, nên với mỗi r chỉ có
// tối đa một l cho tổng đúng bằng K. SAI khi có số âm hoặc 0 (tổng không còn đơn điệu). O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTONGK.INP", "r", stdin);
    freopen("DEMTONGK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll dem = 0, s = 0; int l = 0;
    for (int r = 0; r < n; r++) {
        s += a[r];
        while (l <= r && s > k) s -= a[l++];
        if (l <= r && s == k) dem++;
    }
    printf("%lld\n", dem);
}
