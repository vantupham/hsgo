// Phân số tối giản — với mẫu số q, số tử p ∈ [1, q) nguyên tố cùng nhau với q là φ(q) (hàm Euler).
// Đáp án = φ(2) + φ(3) + … + φ(N).
// Công thức: φ(q) = q · Π (1 − 1/p) theo các ước nguyên tố p của q.
// Sàng φ: f[i] = i ban đầu; với mỗi p nguyên tố (nhận ra vì f[p] vẫn bằng p), với mọi bội j của p:
//   f[j] −= f[j] / p   (nhân với (1 − 1/p), luôn chia hết).
// Rồi cộng dồn tại chỗ để trả lời mỗi câu hỏi O(1). Tổng tới ≈ 3·10^13: long long. Bộ nhớ 80 MB.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 10000000;
ll f[N + 1];
int main() {
    freopen("TOIGIAN.INP", "r", stdin);
    freopen("TOIGIAN.OUT", "w", stdout);
    for (int i = 0; i <= N; i++) f[i] = i;
    for (int p = 2; p <= N; p++)
        if (f[p] == p)                                  // p nguyên tố: chưa bị số nguyên tố nhỏ hơn nào sửa
            for (int j = p; j <= N; j += p) f[j] -= f[j] / p;
    f[1] = 0;                                           // mẫu số 1 không có phân số nào trong (0, 1)
    for (int i = 2; i <= N; i++) f[i] += f[i - 1];      // f[i] = φ(2) + … + φ(i)
    int q; scanf("%d", &q);
    while (q--) { int n; scanf("%d", &n); printf("%lld\n", f[n]); }
}
