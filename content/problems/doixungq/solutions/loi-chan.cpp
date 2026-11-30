// LỜI GIẢI SAI: đòi mọi chữ cái đều xuất hiện chẵn lần — quên rằng xâu độ dài lẻ có một chữ đứng giữa (như "aba").
#include <bits/stdc++.h>
using namespace std;
static int c[26][200001];
static char s[200005];
int main() {
    freopen("DOIXUNGQ.INP", "r", stdin);
    freopen("DOIXUNGQ.OUT", "w", stdout);
    int n, q; scanf("%d %d %s", &n, &q, s + 1);
    for (int i = 1; i <= n; i++)
        for (int ch = 0; ch < 26; ch++) c[ch][i] = c[ch][i - 1] + (s[i] - 'a' == ch);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int le = 0;
        for (int ch = 0; ch < 26; ch++) le += (c[ch][r] - c[ch][l - 1]) % 2;
        puts(le == 0 ? "CO" : "KHONG");
    }
}
