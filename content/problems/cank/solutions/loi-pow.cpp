// LỜI GIẢI SAI: r = (long long)pow(N, 1.0 / k). 1.0 / 3 không biểu diễn chính xác được, nên với N = 10^18, k = 3
// có thể ra 999999.99999… và làm tròn xuống thành 999999 (đúng là 10^6).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CANK.INP", "r", stdin);
    freopen("CANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; int k; scanf("%lld %d", &n, &k); printf("%lld\n", (ll)pow((double)n, 1.0 / k)); }
}
