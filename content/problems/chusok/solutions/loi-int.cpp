// LỜI GIẢI SAI: đúng ý tưởng nhưng dùng int: cnt * d = 9e8 * 9 tràn khi k gần 1e9.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSOK.INP", "r", stdin);
    freopen("CHUSOK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int k; scanf("%d", &k);
        int d = 1, cnt = 9, start = 1;
        while (k > cnt * d) { k -= cnt * d; d++; cnt *= 10; start *= 10; }
        int num = start + (k - 1) / d;
        string s = to_string(num);
        printf("%c\n", s[(k - 1) % d]);
    }
}
