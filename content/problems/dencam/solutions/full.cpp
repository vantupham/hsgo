// Đèn chiếu cổng trường — N vị trí thẳng hàng; bật đèn ở vị trí i tốn c_i và chiếu sáng i − 1, i, i + 1. Bật ít tiền nhất để mọi vị trí
// đều sáng.
// QHĐ ba trạng thái tại vị trí i (mọi vị trí < i đã sáng): A = đèn i bật; B = đèn i tắt nhưng i đã sáng (đèn i − 1 bật);
// C = đèn i tắt và i chưa sáng (bắt buộc đèn i + 1 phải bật).
// A_i = c_i + min(A, B, C)_{i−1};  B_i = A_{i−1};  C_i = B_{i−1}.  Đáp án min(A_N, B_N). O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENCAM.INP", "r", stdin);
    freopen("DENCAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    const long long VC = LLONG_MAX / 4;
    long long A = VC, B = VC, C = VC;
    for (int i = 0; i < n; i++) {
        long long c; scanf("%lld", &c);
        long long nA = c + (i == 0 ? 0 : min({A, B, C}));
        long long nB = i == 0 ? VC : A;
        long long nC = i == 0 ? 0 : B;
        A = nA; B = nB; C = nC;
    }
    printf("%lld\n", min(A, B));
}
