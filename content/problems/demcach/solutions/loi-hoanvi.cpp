// LỜI GIẢI SAI: đặt vòng số tiền ở NGOÀI, vòng loại xu ở trong: f[s] = Σ f[s − c]. Cách này đếm các DÃY đồng xu có thứ tự
// (1 + 2 và 2 + 1 bị tính là hai cách).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("DEMCACH.INP", "r", stdin);
    freopen("DEMCACH.OUT", "w", stdout);
    int n, S; scanf("%d %d", &n, &S);
    vector<int> c(n);
    for (auto& x : c) scanf("%d", &x);
    vector<long long> f(S + 1, 0);
    f[0] = 1;
    for (int s = 1; s <= S; s++) for (int x : c) if (x <= s) f[s] = (f[s] + f[s - x]) % MOD;
    printf("%lld\n", f[S]);
}
