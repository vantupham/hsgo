// Cặp chênh lệch K — sau khi sắp xếp, mỗi cặp (i < j) có a[j] = a[i] + K (vì a[j] >= a[i], kể cả K = 0).
// Với mỗi i, đếm các j > i có a[j] = a[i] + K bằng equal_range trên phần bên phải i. Chỉ tìm bên phải nên mỗi cặp
// đếm đúng một lần và không bao giờ ghép i với chính nó (quan trọng khi K = 0).
// Số cặp tới N(N − 1)/2 ≈ 1.25·10^11: long long. a[i] + K tới 3·10^9: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHENHK.INP", "r", stdin);
    freopen("CHENHK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll dem = 0;
    for (int i = 0; i < n; i++) {
        auto r = equal_range(a.begin() + i + 1, a.end(), a[i] + k);
        dem += r.second - r.first;
    }
    printf("%lld\n", dem);
}
