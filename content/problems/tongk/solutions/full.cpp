// Tổng nhỏ thứ k — tìm kiếm nhị phân trên GIÁ TRỊ x: dem(x) = số cặp (i, j) có A[i] + B[j] <= x; đáp án là x nhỏ nhất có
// dem(x) >= k (giống bài Số thứ k trong bảng nhân).
// Đếm bằng hai con trỏ trên hai dãy đã sắp xếp: i đi từ đầu A (tăng), j đi từ cuối B (giảm); với mỗi i, lùi j tới khi
// A[i] + B[j] <= x, rồi cộng j + 1 cặp. Vì A[i] tăng nên j chỉ lùi: tổng O(N + M) mỗi lần đếm.
// Số cặp tới 10^10: long long. O((N + M) log(phạm vi tổng)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n, m;
vector<ll> A, B;
ll dem(ll x) {
    ll c = 0; int j = m - 1;
    for (int i = 0; i < n; i++) {
        while (j >= 0 && A[i] + B[j] > x) j--;
        c += j + 1;
    }
    return c;
}
int main() {
    freopen("TONGK.INP", "r", stdin);
    freopen("TONGK.OUT", "w", stdout);
    ll k; scanf("%d %d %lld", &n, &m, &k);
    A.resize(n); B.resize(m);
    for (auto& v : A) scanf("%lld", &v);
    for (auto& v : B) scanf("%lld", &v);
    sort(A.begin(), A.end()); sort(B.begin(), B.end());
    ll lo = A[0] + B[0], hi = A[n - 1] + B[m - 1];
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;              // lo, hi có thể âm: lo + (hi − lo)/2 làm tròn về phía lo, đúng ý
        if (dem(mid) >= k) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
