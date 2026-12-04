// LỜI GIẢI SAI: quên phép THAY — chỉ dùng chèn và xoá. Thay một ký tự khi đó tốn 2 phép (xoá rồi chèn).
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
            nay[j] = A[i - 1] == B[j - 1] ? truoc[j - 1] : 1 + min(truoc[j], nay[j - 1]);
        swap(truoc, nay);
    }
    printf("%d\n", truoc[m]);
}
