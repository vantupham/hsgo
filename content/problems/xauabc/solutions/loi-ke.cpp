// LỜI GIẢI SAI: chỉ cấm hai KÝ TỰ liền nhau giống nhau (đoạn độ dài 1), quên các đoạn dài hơn như ABAB.
#include <bits/stdc++.h>
using namespace std;
int n, best = INT_MAX;
char s[105], kq[105];
void thu(int i, int soC) {
    if (soC + (n - i) / 4 >= best) return;
    if (i == n) { best = soC; memcpy(kq, s, n); kq[n] = 0; return; }
    for (char ch = 'A'; ch <= 'C'; ch++) { s[i] = ch; if (i == 0 || s[i - 1] != ch) thu(i + 1, soC + (ch == 'C')); }
}
int main() {
    freopen("XAUABC.INP", "r", stdin);
    freopen("XAUABC.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0, 0);
    printf("%d\n%s\n", best, kq);
}
