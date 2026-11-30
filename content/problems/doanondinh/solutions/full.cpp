// Giai đoạn ổn định — đếm đoạn con có max − min ≤ K bằng chia để trị.
// Đoạn vắt qua [i, j] (i < mid ≤ j): max = max(LMax[i], RMax[j]), min = min(LMin[i], RMin[j]), với LMax/LMin của a[i..mid−1]
// và RMax/RMin của a[mid..j]. Với i cố định, khi j tăng thì max − min không giảm ⇒ các j hợp lệ là một đoạn đầu dài p(i).
// Khi i lùi sang trái, LMax tăng, LMin giảm ⇒ p(i) không tăng: một con trỏ p chỉ lùi. Phần vắt qua O(độ dài), tổng O(N log N).
// Đoạn một phần tử luôn hợp lệ (trường hợp cơ sở). Số đoạn tới N(N + 1)/2 ≈ 2·10¹⁰: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, RMax, RMin;
ll K;
ll dem(int l, int r) {
    if (r - l == 1) return 1;
    int mid = (l + r) / 2, m = r - mid;
    ll kq = dem(l, mid) + dem(mid, r);
    for (int k = 0; k < m; k++) {
        RMax[k] = k ? max(RMax[k - 1], a[mid + k]) : a[mid];
        RMin[k] = k ? min(RMin[k - 1], a[mid + k]) : a[mid];
    }
    ll lo = LLONG_MAX, hi = LLONG_MIN; int p = m;
    for (int i = mid - 1; i >= l; i--) {
        lo = min(lo, a[i]); hi = max(hi, a[i]);
        while (p > 0 && max(hi, RMax[p - 1]) - min(lo, RMin[p - 1]) > K) p--;
        kq += p;
    }
    return kq;
}
int main() {
    freopen("DOANONDINH.INP", "r", stdin);
    freopen("DOANONDINH.OUT", "w", stdout);
    int n; scanf("%d %lld", &n, &K);
    a.resize(n); RMax.resize(n); RMin.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    printf("%lld\n", dem(0, n));
}
