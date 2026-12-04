// LỜI GIẢI SAI: xếp từ người thấp nhất vào ô trống thứ k + 1 — đúng ý — nhưng khi cùng chiều cao lại xét người có k NHỎ trước. Người
// cùng chiều cao đứng trước đã chiếm ô, không còn là ô trống để người sau đếm.
#include <bits/stdc++.h>
using namespace std;
int n, LOG;
vector<int> bit;
void add(int i, int v) { for (; i <= n; i += i & -i) bit[i] += v; }
int kth(int k) { int pos = 0; for (int b = LOG; b > 0; b >>= 1) if (pos + b <= n && bit[pos + b] < k) { pos += b; k -= bit[pos]; } return pos + 1; }
int main() {
    freopen("CAOTHAP.INP", "r", stdin);
    freopen("CAOTHAP.OUT", "w", stdout);
    scanf("%d", &n);
    vector<array<int, 3>> p(n);                   // (h, k, chỉ số)
    for (int i = 0; i < n; i++) { int h, k; scanf("%d %d", &h, &k); p[i] = {h, k, i + 1}; }
    sort(p.begin(), p.end());
    bit.assign(n + 1, 0); LOG = 1; while (LOG * 2 <= n) LOG *= 2;
    for (int i = 1; i <= n; i++) add(i, 1);
    vector<int> hang(n + 1, 0);
    for (auto& x : p) { int o = min(kth(x[1] + 1), n); hang[o] = x[2]; add(o, -1); }
    string s;
    for (int i = 1; i <= n; i++) { s += to_string(hang[i]); s += i < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
