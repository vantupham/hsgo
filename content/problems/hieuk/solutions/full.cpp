// Hiệu nhỏ thứ k — tìm kiếm nhị phân trên giá trị D: dem(D) = số cặp có hiệu <= D; đáp án là D nhỏ nhất có dem(D) >= k.
// Đếm bằng hai con trỏ trên dãy đã sắp xếp: với mỗi j, i là chỉ số nhỏ nhất có a[j] − a[i] <= D; i chỉ tiến lên khi j tăng.
// Cặp hợp lệ kết thúc tại j là j − i. Mỗi lần đếm O(N); số cặp tới 5·10^9: long long. O(N log N + N log(max − min)).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
vector<ll> a;
ll dem(ll d) {
    ll c = 0; int i = 0;
    for (int j = 0; j < n; j++) { while (a[j] - a[i] > d) i++; c += j - i; }
    return c;
}
int main() {
    freopen("HIEUK.INP", "r", stdin);
    freopen("HIEUK.OUT", "w", stdout);
    ll k; scanf("%d %lld", &n, &k);
    a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll lo = 0, hi = a[n - 1] - a[0];
    while (lo < hi) {
        ll mid = lo + (hi - lo) / 2;
        if (dem(mid) >= k) hi = mid; else lo = mid + 1;
    }
    printf("%lld\n", lo);
}
