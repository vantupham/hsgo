// Đảo đoạn, xoay mảng — mỗi thao tác một hàm, làm trên mảng chỉ số từ 0.
//   daoDoan(l, r): đổi chỗ a[l] với a[r], a[l+1] với a[r−1], … chỉ tới GIỮA đoạn (đi hết đoạn thì đảo hai lần = không đổi).
//   xoayTrai(k): xoay trái k vị trí giống xoay trái (k mod N) vị trí; k âm (xoay phải) đưa về [0, N) bằng ((k % N) + N) % N.
//   Phần tử mới ở vị trí i là phần tử cũ ở vị trí (i + k) mod N — dùng mảng phụ.
// Mỗi thao tác O(N): tổng O(N · Q) = 4·10^6.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
vector<ll> a;
void daoDoan(int l, int r) { while (l < r) { swap(a[l], a[r]); l++; r--; } }
void xoayTrai(ll k) {
    k = ((k % n) + n) % n;
    vector<ll> b(n);
    for (int i = 0; i < n; i++) b[i] = a[(i + k) % n];
    a = b;
}
int main() {
    freopen("DAODOAN.INP", "r", stdin);
    freopen("DAODOAN.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    while (q--) {
        char op; scanf(" %c", &op);
        if (op == 'R') { int l, r; scanf("%d %d", &l, &r); daoDoan(l - 1, r - 1); }
        else { ll k; scanf("%lld", &k); xoayTrai(k); }
    }
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
