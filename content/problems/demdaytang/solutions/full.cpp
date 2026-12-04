// Đếm dãy con tăng — đếm số dãy con (chọn vị trí, giữ thứ tự, khác rỗng) có giá trị tăng NGẶT, modulo 10^9 + 7.
// f[i] = số dãy con tăng kết thúc tại i = 1 + Σ f[j] (j < i, a_j < a_i). Đáp án Σ f[i].
// Σ f[j] với a_j < a_i là tổng tiền tố trên TRỤC GIÁ TRỊ: nén giá trị (sort + unique), cây Fenwick đặt f[j] tại hạng của a_j,
// hỏi tổng các hạng nhỏ hơn hẳn hạng của a_i. O(N log N).
#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1000000007;
int m; vector<long long> bit;
void cong(int i, long long v) { for (; i <= m; i += i & -i) bit[i] = (bit[i] + v) % MOD; }
long long tong(int i) { long long s = 0; for (; i > 0; i -= i & -i) s += bit[i]; return s % MOD; }
int main() {
    freopen("DEMDAYTANG.INP", "r", stdin);
    freopen("DEMDAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<long long> b = a;
    sort(b.begin(), b.end()); b.erase(unique(b.begin(), b.end()), b.end());
    m = b.size(); bit.assign(m + 1, 0);
    long long kq = 0;
    for (long long x : a) {
        int r = lower_bound(b.begin(), b.end(), x) - b.begin() + 1;   // hạng 1..m, giá trị bằng nhau cùng hạng
        long long f = (1 + tong(r - 1)) % MOD;                         // chỉ các giá trị nhỏ hơn hẳn
        cong(r, f); kq = (kq + f) % MOD;
    }
    printf("%lld\n", kq);
}
