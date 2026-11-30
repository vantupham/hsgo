// LỜI GIẢI SAI: dùng cận quá mạnh (N − i) / 3 — cho rằng cứ 3 ký tự phải có một C, điều không đúng (ABA không có C).
// Cận vượt chi phí thật thì cắt mất cả nhánh chứa đáp án.
#include <bits/stdc++.h>
using namespace std;
int n, best = INT_MAX;
char s[105], kq[105];
bool dep(int i) {
    for (int L = 1; 2 * L <= i + 1; L++) if (memcmp(s + i - 2 * L + 1, s + i - L + 1, L) == 0) return false;
    return true;
}
void thu(int i, int soC) {
    if (soC + (n - i) / 3 >= best) return;
    if (i == n) { best = soC; memcpy(kq, s, n); kq[n] = 0; return; }
    for (char ch = 'A'; ch <= 'C'; ch++) { s[i] = ch; if (dep(i)) thu(i + 1, soC + (ch == 'C')); }
}
int main() {
    freopen("XAUABC.INP", "r", stdin);
    freopen("XAUABC.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0, 0);
    printf("%d\n%s\n", best, kq);
}
