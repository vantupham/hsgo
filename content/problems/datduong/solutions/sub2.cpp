// Subtask 2: chia để trị. Trên đoạn [l, r] (mọi chỗ đã có sẵn nền cao `day`), đắp một lần cả đoạn lên tới độ cao nhỏ nhất m
// (m − day lần), rồi giải riêng từng khúc giữa các vị trí có độ cao đúng bằng m. Mỗi tầng quét cả đoạn: O(N²) khi dãy đơn điệu.
// Dùng ngăn xếp tự quản lý để không đệ quy sâu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATDUONG.INP", "r", stdin);
    freopen("DATDUONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    long long dem = 0;
    vector<array<long long, 3>> st = {{0, n - 1, 0}};
    while (!st.empty()) {
        auto [l, r, day] = st.back(); st.pop_back();
        if (l > r) continue;
        long long m = h[l];
        for (long long i = l; i <= r; i++) m = min(m, h[i]);
        dem += m - day;
        long long b = l;
        for (long long i = l; i <= r + 1; i++)
            if (i == r + 1 || h[i] == m) { st.push_back({b, i - 1, m}); b = i + 1; }
    }
    printf("%lld\n", dem);
}
