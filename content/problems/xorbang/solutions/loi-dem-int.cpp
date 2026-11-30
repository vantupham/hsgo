// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — với X = 0 và toàn số 0, số đoạn tới ~2·10^10.
#include <bits/stdc++.h>
using namespace std;
static int cnt[1 << 20];
int main() {
    freopen("XORBANG.INP", "r", stdin);
    freopen("XORBANG.OUT", "w", stdout);
    int n, x; scanf("%d %d", &n, &x);
    cnt[0] = 1;
    int p = 0; unsigned dem = 0;
    for (int i = 0; i < n; i++) {
        int a; scanf("%d", &a);
        p ^= a;
        dem += cnt[p ^ x];
        cnt[p]++;
    }
    printf("%d\n", (int)dem);
}
