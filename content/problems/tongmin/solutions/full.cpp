// Tổng min các đoạn — chia để trị. tinh(l, r) = tổng min mọi đoạn con nằm trong [l, r).
// Đoạn con hoặc nằm trọn trong nửa trái, hoặc trọn trong nửa phải, hoặc VẮT QUA điểm giữa mid: [i, j] với i < mid ≤ j.
// Đoạn vắt qua có min = min(L[i], R[j]), với L[i] = min a[i..mid−1] (không tăng khi i lùi sang trái)
// và R[j] = min a[mid..j] (không tăng khi j tiến sang phải).
// Với mỗi i (đi từ mid − 1 về l, L[i] giảm dần): các j có R[j] ≥ L[i] là một đoạn đầu mid..mid+p−1 và p chỉ tăng —
// hai con trỏ. Đóng góp = L[i]·p + (tổng các R[j] còn lại, lấy từ mảng cộng dồn hậu tố). O(N log N).
// Tổng tới 2·10¹⁰ đoạn × 10⁸ = 2·10¹⁸: vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> a, R, hau;
ll tinh(int l, int r) {
    if (r - l == 1) return a[l];
    int mid = (l + r) / 2, m = r - mid;
    ll kq = tinh(l, mid) + tinh(mid, r);
    for (int k = 0; k < m; k++) R[k] = k ? min(R[k - 1], a[mid + k]) : a[mid];
    hau[m] = 0;
    for (int k = m - 1; k >= 0; k--) hau[k] = hau[k + 1] + R[k];
    ll L = LLONG_MAX; int p = 0;
    for (int i = mid - 1; i >= l; i--) {
        L = min(L, a[i]);
        while (p < m && R[p] >= L) p++;
        kq += L * p + hau[p];
    }
    return kq;
}
int main() {
    freopen("TONGMIN.INP", "r", stdin);
    freopen("TONGMIN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    a.resize(n); R.resize(n + 1); hau.resize(n + 2);
    for (auto& x : a) scanf("%lld", &x);
    printf("%lld\n", tinh(0, n));
}
