// So sánh hai đoạn xâu — băm đa thức: coi xâu là một số viết ở cơ số B, lấy theo modulo M (số nguyên tố).
//   h[i] = mã của S[1..i];  mã của S[l..r] = h[r] − h[l − 1] · B^(r − l + 1)  (mod M)
// Hai đoạn bằng nhau thì mã bằng nhau; mã bằng nhau thì GẦN NHƯ chắc chắn bằng nhau (xác suất trùng ~ 1/M mỗi cặp).
// Dùng HAI modulo khác nhau để xác suất trùng ~ 10^-18. Không dùng "tràn unsigned long long" làm modulo 2^64:
// có những xâu (Thue–Morse) làm mọi cơ số đều trùng mã.
// Đoạn khác độ dài thì chắc chắn khác. O(N + Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M1 = 1000000007, M2 = 998244353, B1 = 131, B2 = 137;
int n;
vector<ll> h1, h2, p1, p2;
ll ma(const vector<ll>& h, const vector<ll>& p, ll M, int l, int r) { return ((h[r] - h[l - 1] * p[r - l + 1]) % M + M) % M; }
int main() {
    freopen("SOSANHDOAN.INP", "r", stdin);
    freopen("SOSANHDOAN.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    static char buf[1000005]; scanf("%s", buf);
    h1.assign(n + 1, 0); h2.assign(n + 1, 0); p1.assign(n + 1, 1); p2.assign(n + 1, 1);
    for (int i = 1; i <= n; i++) {
        h1[i] = (h1[i - 1] * B1 + buf[i - 1]) % M1; p1[i] = p1[i - 1] * B1 % M1;
        h2[i] = (h2[i - 1] * B2 + buf[i - 1]) % M2; p2[i] = p2[i - 1] * B2 % M2;
    }
    while (q--) {
        int a, b, c, d; scanf("%d %d %d %d", &a, &b, &c, &d);
        bool bang = b - a == d - c && ma(h1, p1, M1, a, b) == ma(h1, p1, M1, c, d) && ma(h2, p2, M2, a, b) == ma(h2, p2, M2, c, d);
        puts(bang ? "CO" : "KHONG");
    }
}
