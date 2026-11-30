// Subtask 1: thử mọi điểm đầu, đi sang phải với một biến cân bằng; cân bằng về 0 là một đoạn đúng, âm thì dừng. O(N²).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("NGOACDAI.INP", "r", stdin);
    freopen("NGOACDAI.OUT", "w", stdout);
    scanf("%1000000s", s);
    int n = strlen(s), best = 0; long long dem = 1;
    for (int l = 0; l < n; l++) {
        int c = 0;
        for (int r = l; r < n; r++) {
            c += s[r] == '(' ? 1 : -1;
            if (c < 0) break;
            if (c == 0) { int len = r - l + 1; if (len > best) { best = len; dem = 1; } else if (len == best) dem++; }
        }
    }
    printf("%d %lld\n", best, dem);
}
