// LỜI GIẢI SAI: coi khúc có tổng ĐÚNG BẰNG S là không hợp lệ (dùng >= thay cho >).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("CHIAKHUC.INP", "r", stdin);
    freopen("CHIAKHUC.OUT", "w", stdout);
    int n; long long S; scanf("%d %lld", &n, &S);
    vector<long long> a(n + 1), f(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    f[0] = 1;
    int lo = 0; long long tong = 0, cua = 0;
    for (int i = 1; i <= n; i++) {
        tong += a[i]; cua = (cua + f[i - 1]) % MOD;
        while (lo < i && tong >= S) { tong -= a[lo + 1]; cua = (cua - f[lo] + MOD) % MOD; lo++; }
        f[i] = cua;
    }
    printf("%lld\n", f[n]);
}
