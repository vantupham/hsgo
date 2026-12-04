// Mở rộng chuỗi cửa hàng — cây N địa điểm gốc 1 (cửa hàng chính). Chọn đúng K địa điểm mở cửa hàng: địa điểm nào được chọn thì cha
// của nó cũng phải được chọn (tập chọn liên thông, chứa gốc). Tổng lợi nhuận v lớn nhất.
// Cái túi trên cây: d[u][k] = tốt nhất khi chọn k đỉnh trong cây con của u (bắt buộc có u). Gộp từng con c vào u:
// d[u][a + b] = max(d[u][a] + d[c][b]). Chỉ duyệt a <= kích thước phần đã gộp, b <= kích thước cây con c — tổng chi phí O(N²).
// Tính từ lá lên theo thứ tự BFS ngược (không đệ quy).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll AM = LLONG_MIN / 4;
int main() {
    freopen("CUAHANG.INP", "r", stdin);
    freopen("CUAHANG.OUT", "w", stdout);
    int n, K; scanf("%d %d", &n, &K);
    vector<ll> v(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &v[i]);
    vector<vector<int>> con(n + 1);
    { int bo; scanf("%d", &bo); }               // p_1 = 0
    for (int i = 2; i <= n; i++) { int p; scanf("%d", &p); con[p].push_back(i); }
    vector<int> thu = {1};
    for (size_t k = 0; k < thu.size(); k++) for (int c : con[thu[k]]) thu.push_back(c);
    vector<vector<ll>> d(n + 1);
    vector<int> sz(n + 1, 0);
    for (int k = n - 1; k >= 0; k--) {
        int u = thu[k];
        d[u] = {AM, v[u]}; sz[u] = 1;                 // d[u][0] không dùng (phải có u), d[u][1] = v[u]
        for (int c : con[u]) {
            int na = min(K, sz[u] + sz[c]);
            vector<ll> nd(na + 1, AM);
            for (int a = 1; a <= min(K, sz[u]); a++) {
                if (d[u][a] == AM) continue;
                nd[a] = max(nd[a], d[u][a]);           // không lấy gì trong cây con c
                for (int b = 1; b <= sz[c] && a + b <= K; b++)
                    if (d[c][b] != AM) nd[a + b] = max(nd[a + b], d[u][a] + d[c][b]);
            }
            d[u] = nd; sz[u] += sz[c];
            vector<ll>().swap(d[c]);
        }
    }
    printf("%lld\n", d[1][K]);
}
