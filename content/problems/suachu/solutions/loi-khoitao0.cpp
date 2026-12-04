// LỜI GIẢI SAI: khởi tạo hàng đầu và cột đầu bằng 0 — coi như biến một xâu thành xâu rỗng (và ngược lại) không tốn phép nào.
#include <bits/stdc++.h>
using namespace std;
static char A[5005], B[5005];
int main() {
    freopen("SUACHU.INP", "r", stdin);
    freopen("SUACHU.OUT", "w", stdout);
    scanf("%5000s %5000s", A, B);
    int n = strlen(A), m = strlen(B);
    vector<int> truoc(m + 1, 0), nay(m + 1);
    for (int i = 1; i <= n; i++) {
        nay[0] = 0;
        for (int j = 1; j <= m; j++)
            nay[j] = A[i - 1] == B[j - 1] ? truoc[j - 1] : 1 + min({truoc[j], nay[j - 1], truoc[j - 1]});
        swap(truoc, nay);
    }
    printf("%d\n", truoc[m]);
}
