// Subtask 1: thử từng ghế bắt đầu, cộng K phần quà (chỉ số lấy theo mod N). O(N · K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BANTRON.INP", "r", stdin);
    freopen("BANTRON.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    ll best = LLONG_MIN;
    for (int i = 0; i < n; i++) {
        ll s = 0;
        for (int j = 0; j < k; j++) s += a[(i + j) % n];
        best = max(best, s);
    }
    printf("%lld\n", best);
}
