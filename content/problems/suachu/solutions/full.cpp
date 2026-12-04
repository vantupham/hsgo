// Sửa chữ — số phép ít nhất (chèn một ký tự, xoá một ký tự, thay một ký tự) để biến xâu A thành xâu B.
// QHĐ: f[i][j] = số phép ít nhất biến i ký tự đầu của A thành j ký tự đầu của B.
// f[i][0] = i (xoá hết), f[0][j] = j (chèn hết); f[i][j] = f[i−1][j−1] nếu A[i] = B[j], ngược lại
// 1 + min(f[i−1][j] (xoá A[i]), f[i][j−1] (chèn B[j]), f[i−1][j−1] (thay A[i] bằng B[j])). Hai hàng là đủ: O(|A|·|B|).
#include <bits/stdc++.h>
using namespace std;
static char A[5005], B[5005];
int main() {
    freopen("SUACHU.INP", "r", stdin);
    freopen("SUACHU.OUT", "w", stdout);
    scanf("%5000s %5000s", A, B);
    int n = strlen(A), m = strlen(B);
    vector<int> truoc(m + 1), nay(m + 1);
    for (int j = 0; j <= m; j++) truoc[j] = j;
    for (int i = 1; i <= n; i++) {
        nay[0] = i;
        for (int j = 1; j <= m; j++)
            nay[j] = A[i - 1] == B[j - 1] ? truoc[j - 1] : 1 + min({truoc[j], nay[j - 1], truoc[j - 1]});
        swap(truoc, nay);
    }
    printf("%d\n", truoc[m]);
}
