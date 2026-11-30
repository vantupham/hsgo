// Subtask 1: thử mọi đầu trái, đếm hiệu A − B khi kéo dài sang phải. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CANBANG.INP", "r", stdin);
    freopen("CANBANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    static char s[1000005];
    scanf("%s", s);
    int best = 0;
    for (int l = 0; l < n; l++) {
        int h = 0;
        for (int r = l; r < n; r++) { h += s[r] == 'A' ? 1 : -1; if (h == 0) best = max(best, r - l + 1); }
    }
    printf("%d\n", best);
}
