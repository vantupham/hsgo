// Xâu con chung dài nhất — độ dài dãy con (không cần liền nhau) chung của A và B.
// f[i][j] = LCS của i ký tự đầu của A và j ký tự đầu của B: A[i] = B[j] thì f[i−1][j−1] + 1, ngược lại max(f[i−1][j], f[i][j−1]).
// Chỉ cần hai hàng. O(|A| · |B|).
#include <bits/stdc++.h>
using namespace std;
static char A[5005], B[5005];
int main() {
    freopen("XAUCHUNG.INP", "r", stdin);
    freopen("XAUCHUNG.OUT", "w", stdout);
    scanf("%5000s %5000s", A, B);
    int n = strlen(A), m = strlen(B);
    vector<int> truoc(m + 1, 0), nay(m + 1, 0);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++)
            nay[j] = A[i - 1] == B[j - 1] ? truoc[j - 1] + 1 : max(truoc[j], nay[j - 1]);
        swap(truoc, nay);
    }
    printf("%d\n", truoc[m]);
}
