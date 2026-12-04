// LỜI GIẢI SAI: coi ô đá có giá trị 0 thay vì "không tới được" — robot đi xuyên qua đá được, và đáp án không bao giờ là −1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DUONGLUOI.INP", "r", stdin);
    freopen("DUONGLUOI.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<long long> f(C, 0);
    for (int i = 0; i < R; i++)
        for (int j = 0; j < C; j++) {
            long long a; scanf("%lld", &a);
            if (a < 0) a = 0;
            f[j] = a + max(i > 0 ? f[j] : 0LL, j > 0 ? f[j - 1] : 0LL);
        }
    printf("%lld\n", f[C - 1]);
}
