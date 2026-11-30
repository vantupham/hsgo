// Tổng bước nhảy — với mỗi bước k (1..10) lập tiền tố "theo bước": P[k][i] = a[i] + P[k][i − k] (P[k][i] = a[i] khi i ≤ k),
// tức tổng a[i] + a[i − k] + a[i − 2k] + … Các viên cùng số dư với l khi chia cho k nằm trên cùng một "chuỗi".
// Viên cuối chú ếch đáp xuống là last = r − (r − l) % k (cùng chuỗi với l, ≤ r). Đáp án = P[k][last] − P[k][l − k] (bỏ phần trước l).
// 10 mảng tiền tố: O(10 · N + Q). Tổng tới 2·10^14: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static ll P[11][200001];
int main() {
    freopen("BUOCNHAY.INP", "r", stdin);
    freopen("BUOCNHAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    for (int k = 1; k <= 10; k++)
        for (int i = 1; i <= n; i++) P[k][i] = a[i] + (i > k ? P[k][i - k] : 0);
    while (q--) {
        int l, r, k; scanf("%d %d %d", &l, &r, &k);
        int last = r - (r - l) % k;
        printf("%lld\n", P[k][last] - (l > k ? P[k][l - k] : 0));
    }
}
