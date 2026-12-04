// Xếp hàng theo chiều cao — mỗi người nhớ chiều cao h_i và k_i = số người đứng TRƯỚC mình có chiều cao >= h_i. Dựng lại hàng.
// Tham lam từ người THẤP nhất: những người xếp sau đều cao hơn hoặc bằng, nên người đang xét phải đứng ở ô trống thứ k_i + 1
// (k_i ô trống phía trước sẽ do người cao hơn/bằng lấp). Cùng chiều cao thì xét người có k LỚN hơn trước (người đó đứng sau, những
// người cùng chiều cao đứng trước nó chưa được xếp nên vẫn là ô trống). Tìm ô trống thứ k bằng cây Fenwick + nhảy nhị phân.
// O(N log N).
#include <bits/stdc++.h>
using namespace std;
int n, LOG;
vector<int> bit;
void add(int i, int v) { for (; i <= n; i += i & -i) bit[i] += v; }
int kth(int k) {                                  // vị trí ô trống thứ k (đánh số từ 1)
    int pos = 0;
    for (int b = LOG; b > 0; b >>= 1)
        if (pos + b <= n && bit[pos + b] < k) { pos += b; k -= bit[pos]; }
    return pos + 1;
}
int main() {
    freopen("CAOTHAP.INP", "r", stdin);
    freopen("CAOTHAP.OUT", "w", stdout);
    scanf("%d", &n);
    vector<array<int, 3>> p(n);                   // (h, −k, chỉ số)
    for (int i = 0; i < n; i++) { int h, k; scanf("%d %d", &h, &k); p[i] = {h, -k, i + 1}; }
    sort(p.begin(), p.end());
    bit.assign(n + 1, 0); LOG = 1; while (LOG * 2 <= n) LOG *= 2;
    for (int i = 1; i <= n; i++) add(i, 1);       // mọi ô đều trống
    vector<int> hang(n + 1);
    for (auto& x : p) { int o = kth(-x[1] + 1); hang[o] = x[2]; add(o, -1); }
    string s;
    for (int i = 1; i <= n; i++) { s += to_string(hang[i]); s += i < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
