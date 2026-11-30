// LỜI GIẢI SAI: sàng quên đánh dấu 1 không phải số nguyên tố, nên 1² = 1 (chỉ có một ước) bị đếm vào.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 10000000;
bool hop[M + 1];
int dem[M + 1];
ll canBac2(ll x) { ll r = (ll)sqrt((double)x); while (r * r > x) r--; while ((r + 1) * (r + 1) <= x) r++; return r; }
int main() {
    freopen("BAUOC.INP", "r", stdin);
    freopen("BAUOC.OUT", "w", stdout);
    for (int i = 2; (ll)i * i <= M; i++) if (!hop[i]) for (int j = i * i; j <= M; j += i) hop[j] = true;
    for (int x = 1; x <= M; x++) dem[x] = dem[x - 1] + !hop[x];
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%d\n", dem[canBac2(n)]); }
}
