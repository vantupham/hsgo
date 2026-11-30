// Dãy đèn nhân đôi — đếm số đèn sáng (chữ số 1) trong đoạn [L, R] của dãy vô hạn s.
// s bắt đầu "0", mỗi lần nhân đôi: s ← s + (s đảo bit). Nên 2^k đèn đầu tiên là một khối, và 2^k đèn tiếp theo
// là khối đó bị đảo.  f(n) = số đèn sáng trong n đèn đầu tiên:
//   n ≤ 1: f(n) = 0;  ngược lại gọi P = lũy thừa của 2 lớn nhất mà P < n:
//   f(n) = (số đèn sáng trong P đèn đầu = P / 2) + (n − P) − f(n − P)   [phần sau là n − P đèn đầu bị đảo].
// Sau mỗi bước n − P ≤ P nên lũy thừa P giảm ít nhất một bậc: ≤ 60 bước. Đáp án [L, R] = f(R) − f(L − 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll f(ll n) {
    ll kq = 0; int dau = 1;                        // kq + dau·f(n): mỗi lần đảo thì đổi dấu
    while (n > 1) {
        ll P = 1; while (P * 2 < n) P *= 2;
        kq += dau * (P / 2 + (n - P));
        dau = -dau; n -= P;
    }
    return kq;
}
int main() {
    freopen("DENNHANDOI.INP", "r", stdin);
    freopen("DENNHANDOI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    string out;
    while (q--) {
        ll L, R; scanf("%lld %lld", &L, &R);
        out += to_string(f(R) - f(L - 1)); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
