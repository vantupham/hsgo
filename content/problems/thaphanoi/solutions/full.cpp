// Tháp Hà Nội — chuyển n đĩa từ cọc a sang cọc c (cọc trung gian b): chuyển n − 1 đĩa trên từ a sang b (2^(n−1) − 1 bước),
// chuyển đĩa lớn nhất a → c (bước thứ 2^(n−1)), rồi chuyển n − 1 đĩa từ b sang c. Tổng 2^n − 1 bước.
// Để tìm bước thứ K không cần mô phỏng: so K với 2^(n−1) và đi vào đúng MỘT trong hai nửa — O(N).
// 2^60 − 1 vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
void tim(int n, int a, int b, int c, ll k) {
    ll nua = 1LL << (n - 1);
    if (k == nua) { printf("%d %d\n", a, c); return; }
    if (k < nua) tim(n - 1, a, c, b, k);          // n − 1 đĩa: a → b, trung gian c
    else tim(n - 1, b, a, c, k - nua);            // n − 1 đĩa: b → c, trung gian a
}
int main() {
    freopen("THAPHANOI.INP", "r", stdin);
    freopen("THAPHANOI.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    printf("%lld\n", (1LL << n) - 1);
    tim(n, 1, 2, 3, k);
}
