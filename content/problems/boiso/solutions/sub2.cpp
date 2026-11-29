// Subtask 2: A >= 0. Số bội trong [0, X] là X/K + 1 (tính cả số 0).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOISO.INP", "r", stdin);
    freopen("BOISO.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long a, b, k; scanf("%lld %lld %lld", &a, &b, &k);
        long long upto_b = b / k + 1;                    // bội trong [0, b]
        long long upto_a1 = (a == 0) ? 0 : (a - 1) / k + 1; // bội trong [0, a-1]
        printf("%lld\n", upto_b - upto_a1);
    }
}
