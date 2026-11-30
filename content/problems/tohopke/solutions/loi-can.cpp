// LỜI GIẢI SAI: tìm i lớn nhất có xᵢ < N (quên giới hạn riêng N − K + i của từng vị trí) — có thể tạo ra số vượt N
// hoặc dãy không tăng, ví dụ N = 5, K = 3, tổ hợp 1 4 5 cho ra 1 5 6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TOHOPKE.INP", "r", stdin);
    freopen("TOHOPKE.OUT", "w", stdout);
    ll n; int k, q; scanf("%lld %d %d", &n, &k, &q);
    vector<ll> x(k + 1);
    while (q--) {
        for (int i = 1; i <= k; i++) scanf("%lld", &x[i]);
        int i = k;
        while (i >= 1 && x[i] == n) i--;
        if (i == 0) { puts("-1"); continue; }
        x[i]++;
        for (int j = i + 1; j <= k; j++) x[j] = x[j - 1] + 1;
        for (int j = 1; j <= k; j++) printf("%lld%c", x[j], j == k ? '\n' : ' ');
    }
}
