// Subtask 1: mỗi lượt cộng trực tiếp vào từng cây. O(N · M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TUOICAY.INP", "r", stdin);
    freopen("TUOICAY.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> w(n + 1, 0);
    for (int k = 0; k < m; k++) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        for (int i = l; i <= r; i++) w[i] += c;
    }
    ll best = *max_element(w.begin() + 1, w.end());
    printf("%lld %lld\n", best, (ll)count(w.begin() + 1, w.end(), best));
}
