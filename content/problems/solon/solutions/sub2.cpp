// Subtask 2: Horner với long long, đúng khi K <= 1e9 (r*10 + 9 < 1e10).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("SOLON.INP", "r", stdin);
    freopen("SOLON.OUT", "w", stdout);
    scanf("%1000000s", s);
    int len = strlen(s), q; scanf("%d", &q);
    while (q--) {
        long long k, r = 0; scanf("%lld", &k);
        for (int i = 0; i < len; i++) r = (r * 10 + (s[i] - '0')) % k;
        printf("%lld\n", r);
    }
}
