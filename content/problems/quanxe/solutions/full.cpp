// Quân xe — một ô an toàn khi hàng của nó không có xe VÀ cột của nó không có xe.
// Số ô an toàn = (N - số hàng có xe) * (N - số cột có xe). Đếm số giá trị khác nhau bằng sắp xếp.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("QUANXE.INP", "r", stdin);
    freopen("QUANXE.OUT", "w", stdout);
    long long n; int k; scanf("%lld %d", &n, &k);
    vector<long long> r(k), c(k);
    for (int i = 0; i < k; i++) scanf("%lld %lld", &r[i], &c[i]);
    sort(r.begin(), r.end()); sort(c.begin(), c.end());
    long long R = unique(r.begin(), r.end()) - r.begin();
    long long C = unique(c.begin(), c.end()) - c.begin();
    printf("%lld\n", (n - R) * (n - C));
}
