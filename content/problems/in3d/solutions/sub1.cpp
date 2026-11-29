// Subtask 1: N <= 1000. Chia theo giá trị nhỏ nhất, O(N^2).
// Đoạn [l, r] đang có độ cao nền "base": nếu min > base cần 1 lượt in nâng cả đoạn lên min,
// rồi tách đoạn tại các vị trí bằng min và xử lý từng phần.
#include <bits/stdc++.h>
using namespace std;
int n; vector<long long> h;
long long solve(int l, int r, long long base) {
    if (l > r) return 0;
    long long mn = *min_element(h.begin() + l, h.begin() + r + 1);
    long long res = (mn > base) ? 1 : 0;
    int start = l;
    for (int i = l; i <= r + 1; i++) {
        if (i == r + 1 || h[i] == mn) { res += solve(start, i - 1, mn); start = i + 1; }
    }
    return res;
}
int main() {
    freopen("IN3D.INP", "r", stdin);
    freopen("IN3D.OUT", "w", stdout);
    int t; scanf("%d %d", &n, &t);
    h.resize(n);
    for (auto& v : h) scanf("%lld", &v);
    printf("%lld\n", solve(0, n - 1, 0));
}
