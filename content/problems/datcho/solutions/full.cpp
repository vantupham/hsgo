// Đặt chỗ xe khách — xe chạy qua các bến 1..N, chở tối đa K khách. Yêu cầu (l, r, c): c khách đi từ bến l tới bến r, chiếm các
// chặng l, l+1, …, r−1 (chặng j nối bến j với bến j+1). Nhận nếu trên mọi chặng đó số khách hiện có + c <= K, khi đó cộng c.
// Cây phân đoạn LƯỜI trên các chặng: cộng đoạn + max đoạn, mỗi yêu cầu O(log N). Đệ quy chỉ sâu log N tầng nên an toàn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int m; vector<ll> mx, lz;
void cong(int x, int lo, int hi, int l, int r, ll v) {
    if (r < lo || hi < l) return;
    if (l <= lo && hi <= r) { mx[x] += v; lz[x] += v; return; }
    int mid = (lo + hi) / 2;
    cong(2 * x, lo, mid, l, r, v); cong(2 * x + 1, mid + 1, hi, l, r, v);
    mx[x] = max(mx[2 * x], mx[2 * x + 1]) + lz[x];      // lz[x] là phần cộng chung cho cả đoạn của x
}
ll hoi(int x, int lo, int hi, int l, int r) {
    if (r < lo || hi < l) return LLONG_MIN / 4;
    if (l <= lo && hi <= r) return mx[x];
    int mid = (lo + hi) / 2;
    return max(hoi(2 * x, lo, mid, l, r), hoi(2 * x + 1, mid + 1, hi, l, r)) + lz[x];
}
int main() {
    freopen("DATCHO.INP", "r", stdin);
    freopen("DATCHO.OUT", "w", stdout);
    int n, q; ll K; scanf("%d %d %lld", &n, &q, &K);
    m = n - 1;                                        // số chặng
    mx.assign(4 * m + 4, 0); lz.assign(4 * m + 4, 0);
    string out;
    while (q--) {
        int l, r; ll c; scanf("%d %d %lld", &l, &r, &c);
        if (hoi(1, 1, m, l, r - 1) + c <= K) { cong(1, 1, m, l, r - 1, c); out += "1\n"; }
        else out += "0\n";
    }
    fputs(out.c_str(), stdout);
}
