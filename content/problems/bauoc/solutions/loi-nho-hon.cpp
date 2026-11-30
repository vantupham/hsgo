// LỜI GIẢI SAI: lấy các số nguyên tố p với p² < N (nhỏ hơn hẳn) — khi N đúng bằng p² thì bỏ sót chính N.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 10000000;
bool hop[M + 1];
int dem[M + 1];
int main() {
    freopen("BAUOC.INP", "r", stdin);
    freopen("BAUOC.OUT", "w", stdout);
    hop[0] = hop[1] = true;
    for (int i = 2; (ll)i * i <= M; i++) if (!hop[i]) for (int j = i * i; j <= M; j += i) hop[j] = true;
    for (int x = 1; x <= M; x++) dem[x] = dem[x - 1] + !hop[x];
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); ll r = (ll)sqrt((double)n); while (r * r >= n && r > 0) r--; while ((r + 1) * (r + 1) < n) r++; printf("%d\n", dem[r]); }
}
