// Subtask 1: tham lam trực tiếp — với i = 0..N−1, tìm ký tự B[i] gần nhất ở vị trí j ≥ i trong A hiện tại, đẩy nó về vị trí i
// bằng j − i lần đổi chỗ kề nhau. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHOKE.INP", "r", stdin);
    freopen("DOICHOKE.OUT", "w", stdout);
    static char A[500005], B[500005];
    scanf("%500000s %500000s", A, B);
    int n = strlen(A);
    long long kq = 0;
    for (int i = 0; i < n; i++) {
        int j = i; while (A[j] != B[i]) j++;
        for (int t = j; t > i; t--) A[t] = A[t - 1];
        A[i] = B[i]; kq += j - i;
    }
    printf("%lld\n", kq);
}
