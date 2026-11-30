// Subtask 1: với mỗi đầu trái l, kéo dài r tới khi số 0 vượt K. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENDAI.INP", "r", stdin);
    freopen("DENDAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    static char s[1000005];
    scanf("%s", s);
    int best = 0;
    for (int l = 0; l < n; l++) {
        int z = 0, r = l;
        while (r < n && z + (s[r] == '0') <= k) { z += s[r] == '0'; r++; }
        best = max(best, r - l);
    }
    printf("%d\n", best);
}
