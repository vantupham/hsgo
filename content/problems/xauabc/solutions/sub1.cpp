// Subtask 1: quay lui sinh MỌI xâu đẹp (có kiểm tra ngay khi thêm ký tự) nhưng không có cận theo số chữ C.
// Số xâu đẹp tăng theo hàm mũ (~1.3^N) nên chỉ dùng được khi N nhỏ.
#include <bits/stdc++.h>
using namespace std;
int n, best = INT_MAX;
char s[105], kq[105];
bool dep(int i) {
    for (int L = 1; 2 * L <= i + 1; L++) if (memcmp(s + i - 2 * L + 1, s + i - L + 1, L) == 0) return false;
    return true;
}
void thu(int i, int soC) {
    if (i == n) { if (soC < best) { best = soC; memcpy(kq, s, n); kq[n] = 0; } return; }
    for (char ch = 'A'; ch <= 'C'; ch++) { s[i] = ch; if (dep(i)) thu(i + 1, soC + (ch == 'C')); }
}
int main() {
    freopen("XAUABC.INP", "r", stdin);
    freopen("XAUABC.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0, 0);
    printf("%d\n%s\n", best, kq);
}
