// LỜI GIẢI SAI: tìm kiếm nhị phân đúng, nhưng tính rᵏ bằng cách nhân thẳng — ngay bước đầu mid ≈ 5·10^8, mid³ tràn long long
// (tràn có dấu là hành vi không xác định; ở đây dùng unsigned để thấy rõ: tích bị quấn vòng thành số nhỏ).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int main() {
    freopen("CANK.INP", "r", stdin);
    freopen("CANK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n; int k; scanf("%lld %d", &n, &k);
        ll lo = 1, hi = 1000000000;
        while (lo < hi) {
            ll mid = lo + (hi - lo + 1) / 2;
            ull t = 1; for (int i = 0; i < k; i++) t *= (ull)mid;
            if (t <= (ull)n) lo = mid; else hi = mid - 1;
        }
        printf("%lld\n", lo);
    }
}
