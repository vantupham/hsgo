// LỜI GIẢI SAI: tìm đoạn chung LIÊN TIẾP dài nhất (xâu con liền nhau). Đề cho phép bỏ qua ký tự ở giữa.
#include <bits/stdc++.h>
using namespace std;
static char A[5005], B[5005];
int main() {
    freopen("XAUCHUNG.INP", "r", stdin);
    freopen("XAUCHUNG.OUT", "w", stdout);
    scanf("%5000s %5000s", A, B);
    int n = strlen(A), m = strlen(B), best = 0;
    vector<int> truoc(m + 1, 0), nay(m + 1, 0);
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) { nay[j] = A[i - 1] == B[j - 1] ? truoc[j - 1] + 1 : 0; best = max(best, nay[j]); }
        swap(truoc, nay);
    }
    printf("%d\n", best);
}
