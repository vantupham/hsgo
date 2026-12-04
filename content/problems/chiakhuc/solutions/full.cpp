// Chia khúc hành trình — dãy N chặng đường (a_i >= 0) chia thành các khúc liên tiếp khác rỗng, mỗi khúc tổng không quá S.
// Đếm số cách chia, modulo 10^9 + 7.
// f[0] = 1, f[i] = Σ f[j] với mọi j < i mà a[j+1] + … + a[i] <= S (khúc cuối là j+1..i). Vì a_i >= 0, các j hợp lệ là một đoạn
// [lo, i − 1] và lo chỉ tăng khi i tăng: hai con trỏ + tổng cửa sổ của f. O(N).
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
    int lo = 0; long long tong = 0, cua = 0;        // tong = a[lo+1..i]; cua = f[lo] + … + f[i−1]
    for (int i = 1; i <= n; i++) {
        tong += a[i]; cua = (cua + f[i - 1]) % MOD;
        while (lo < i && tong > S) { tong -= a[lo + 1]; cua = (cua - f[lo] + MOD) % MOD; lo++; }
        f[i] = cua;                                 // lo == i thì cửa sổ rỗng: cua = 0
    }
    printf("%lld\n", f[n]);
}
