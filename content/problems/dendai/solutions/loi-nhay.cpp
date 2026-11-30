// LỜI GIẢI SAI: khi số 0 vượt K thì "bắt đầu lại" cửa sổ ngay tại r — vứt bỏ cả phần bên trái vẫn còn dùng được.
// Ví dụ 0101 với K = 1: đoạn tốt nhất 101 (độ dài 3), nhưng gặp số 0 thứ hai cách này bỏ luôn số 1 ở giữa, chỉ được 2.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENDAI.INP", "r", stdin);
    freopen("DENDAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    static char s[1000005];
    scanf("%s", s);
    int l = 0, z = 0, best = 0;
    for (int r = 0; r < n; r++) {
        z += s[r] == '0';
        if (z > k) { l = r; z = s[r] == '0'; if (z > k) { l = r + 1; z = 0; } }
        best = max(best, r - l + 1);
    }
    printf("%d\n", best);
}
