// LỜI GIẢI SAI: quên cnt[0] = 1 (tiền tố rỗng p[0] = 0) — bỏ sót mọi đoạn bắt đầu từ công tắc 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static int cnt[1 << 20];
int main() {
    freopen("XORBANG.INP", "r", stdin);
    freopen("XORBANG.OUT", "w", stdout);
    int n, x; scanf("%d %d", &n, &x);
    int p = 0; ll dem = 0;
    for (int i = 0; i < n; i++) {
        int a; scanf("%d", &a);
        p ^= a;
        dem += cnt[p ^ x];
        cnt[p]++;
    }
    printf("%lld\n", dem);
}
