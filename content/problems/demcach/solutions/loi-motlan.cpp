// LỜI GIẢI SAI: duyệt s GIẢM dần như bài cái túi 0/1 — mỗi loại xu chỉ được dùng tối đa một đồng.
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int main() {
    freopen("DEMCACH.INP", "r", stdin);
    freopen("DEMCACH.OUT", "w", stdout);
    int n, S; scanf("%d %d", &n, &S);
    vector<long long> f(S + 1, 0);
    f[0] = 1;
    for (int i = 0; i < n; i++) {
        int c; scanf("%d", &c);
        for (int s = S; s >= c; s--) f[s] = (f[s] + f[s - c]) % MOD;
    }
    printf("%lld\n", f[S]);
}
