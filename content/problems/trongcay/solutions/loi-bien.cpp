// LỜI GIẢI SAI: thuật toán "đổi ý" đúng nhưng hai lính canh ở hai đầu mang giá trị 0 thay vì rất nhỏ — nút gộp ở đầu dãy coi như
// được "lấy thêm" một vị trí không tồn tại.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TRONGCAY.INP", "r", stdin);
    freopen("TRONGCAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> v(n + 2);
    vector<int> L(n + 2), R(n + 2);
    vector<char> xoa(n + 2, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    v[0] = v[n + 1] = 0;
    for (int i = 0; i <= n + 1; i++) { L[i] = max(0, i - 1); R[i] = min(n + 1, i + 1); }
    priority_queue<pair<ll, int>> pq;
    for (int i = 1; i <= n; i++) pq.push({v[i], i});
    ll tong = 0;
    for (int t = 0; t < k && !pq.empty(); t++) {
        while (!pq.empty() && (xoa[pq.top().second] || pq.top().first != v[pq.top().second])) pq.pop();
        if (pq.empty()) break;
        int i = pq.top().second; pq.pop();
        tong += v[i];
        int l = L[i], r = R[i];
        v[i] = v[l] + v[r] - v[i];
        if (l != 0) xoa[l] = 1;
        if (r != n + 1) xoa[r] = 1;
        L[i] = l != 0 ? L[l] : 0; R[i] = r != n + 1 ? R[r] : n + 1;
        R[L[i]] = i; L[R[i]] = i;
        pq.push({v[i], i});
    }
    printf("%lld\n", tong);
}
