// Subtask 1-2: cạnh <= 1e9, bình phương vừa long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIAC.INP", "r", stdin);
    freopen("TAMGIAC.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long s[3]; scanf("%lld %lld %lld", &s[0], &s[1], &s[2]);
        sort(s, s + 3);
        long long x = s[0], y = s[1], z = s[2];
        if (x + y <= z) puts("KHONG");
        else if (x == z) puts("DEU");
        else if (x == y || y == z) puts("CAN");
        else if (x * x + y * y == z * z) puts("VUONG");
        else puts("THUONG");
    }
}
