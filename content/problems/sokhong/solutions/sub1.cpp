// Subtask 1: B = 10 = 2 · 5. Trong N! thừa số 2 luôn nhiều hơn thừa số 5, nên đáp án là số mũ của 5:
// ⌊N/5⌋ + ⌊N/25⌋ + ⌊N/125⌋ + …   (CHỈ đúng với B = 10).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("SOKHONG.INP", "r", stdin);
    freopen("SOKHONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n, b; scanf("%lld %lld", &n, &b); ll v = 0; while (n) { n /= 5; v += n; } printf("%lld\n", v); }
}
