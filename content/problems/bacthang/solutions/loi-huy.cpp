// LỜI GIẢI SAI: ở r + 1 chỉ hủy hệ số A, quên hủy hằng số B — các hốc sau r vẫn bị cộng (hoặc trừ) c(1 − l).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BACTHANG.INP", "r", stdin);
    freopen("BACTHANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<ll> A(n + 2, 0), B(n + 2, 0);
    for (int k = 0; k < m; k++) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        A[l] += c; A[r + 1] -= c;
        B[l] += c * (1 - l);
    }
    ll a = 0, b = 0;
    for (int i = 1; i <= n; i++) { a += A[i]; b += B[i]; printf("%lld%c", a * i + b, i == n ? '\n' : ' '); }
}
