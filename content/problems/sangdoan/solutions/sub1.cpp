// Subtask 1: R <= 10^7 — sàng thường tới 10^7 một lần rồi đếm trong đoạn.
#include <bits/stdc++.h>
using namespace std;
const int M = 10000000;
bool hop[M + 1];
int main() {
    freopen("SANGDOAN.INP", "r", stdin);
    freopen("SANGDOAN.OUT", "w", stdout);
    hop[0] = hop[1] = true;
    for (int i = 2; i * i <= M; i++) if (!hop[i]) for (int j = i * i; j <= M; j += i) hop[j] = true;
    int q; scanf("%d", &q);
    while (q--) {
        long long l, r; scanf("%lld %lld", &l, &r);
        int c = 0;
        for (long long x = l; x <= r; x++) c += !hop[x];
        printf("%d\n", c);
    }
}
