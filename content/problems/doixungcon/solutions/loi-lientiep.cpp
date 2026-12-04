// LỜI GIẢI SAI: tìm đoạn đối xứng LIÊN TIẾP dài nhất (loang từ tâm). Đề cho phép xoá ký tự ở giữa.
#include <bits/stdc++.h>
using namespace std;
static char s[5005];
int main() {
    freopen("DOIXUNGCON.INP", "r", stdin);
    freopen("DOIXUNGCON.OUT", "w", stdout);
    scanf("%5000s", s);
    int n = strlen(s), best = 0;
    for (int c = 0; c < n; c++)
        for (int k = 0; k < 2; k++) {
            int l = c, r = c + k;
            while (l >= 0 && r < n && s[l] == s[r]) { l--; r++; }
            best = max(best, r - l - 1);
        }
    printf("%d\n", best);
}
