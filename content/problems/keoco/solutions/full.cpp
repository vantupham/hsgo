// Chia đội kéo co — chọn đúng N/2 bạn cho đội A (đội B là phần còn lại): sinh tổ hợp chập N/2 bằng quay lui.
// Đối xứng: đổi tên hai đội không đổi chênh lệch, nên cố định bạn 1 ở đội A — chỉ còn C(N − 1, N/2 − 1) cách (≈ 7.8·10^7 khi N = 30)
// thay vì 2^N tập con. Cắt nhánh: không chọn quá N/2 bạn, và còn đủ bạn để chọn đủ N/2.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll a[32], tong = 0, best = LLONG_MAX;
void thu(int i, int daChon, ll tongA) {
    if (daChon == n / 2) { best = min(best, llabs(tong - 2 * tongA)); return; }
    if (n - i < n / 2 - daChon) return;               // không còn đủ bạn
    thu(i + 1, daChon + 1, tongA + a[i]);              // bạn i vào đội A
    thu(i + 1, daChon, tongA);                         // bạn i vào đội B
}
int main() {
    freopen("KEOCO.INP", "r", stdin);
    freopen("KEOCO.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { scanf("%lld", &a[i]); tong += a[i]; }
    thu(1, 1, a[0]);                                   // bạn 1 luôn ở đội A
    printf("%lld\n", best);
}
