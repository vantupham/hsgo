// Subtask 2: chuẩn hóa kết quả bằng ((x % m) + m) % m, nhưng tính a · b trực tiếp — chỉ an toàn khi |a|, |b| <= 10^9.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll du(ll x, ll m) { return (x % m + m) % m; }
int main() {
    freopen("DUAM.INP", "r", stdin);
    freopen("DUAM.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll a, b, m; scanf("%lld %lld %lld", &a, &b, &m); printf("%lld %lld %lld\n", du(a + b, m), du(a - b, m), du(a * b, m)); }
}
