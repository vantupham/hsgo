// Subtask 2: S(N) = Σ ⌊N / i⌋ với i = 1..N — mỗi i là ước của ⌊N / i⌋ số trong [1, N]. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TONGUOC.INP", "r", stdin);
    freopen("TONGUOC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); ll tong = 0; for (ll i = 1; i <= n; i++) tong += n / i; printf("%lld\n", tong); }
}
