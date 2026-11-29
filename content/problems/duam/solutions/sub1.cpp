// Subtask 1: 0 <= b <= a <= 10^9 — mọi kết quả trung gian không âm và a · b <= 10^18 vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DUAM.INP", "r", stdin);
    freopen("DUAM.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m); printf("%lld %lld %lld\n", (a + b) % m, (a - b) % m, a * b % m); }
}
