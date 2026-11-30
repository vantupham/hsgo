// Subtask 1: đảo thật từng khối rồi đếm nghịch thế bằng hai vòng lặp — O(m · 4^n).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAOKHOI.INP", "r", stdin);
    freopen("DAOKHOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    int N = 1 << n;
    vector<ll> a(N);
    for (auto& x : a) scanf("%lld", &x);
    while (m--) {
        int q; scanf("%d", &q);
        int B = 1 << q;
        for (int s = 0; s < N; s += B) reverse(a.begin() + s, a.begin() + s + B);
        ll kq = 0;
        for (int i = 0; i < N; i++) for (int j = i + 1; j < N; j++) if (a[i] > a[j]) kq++;
        printf("%lld\n", kq);
    }
}
