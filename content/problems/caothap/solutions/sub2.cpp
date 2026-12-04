// Subtask 2: xếp từ người CAO nhất; cùng chiều cao thì k nhỏ trước. Người đang xét chỉ "thấy" những người đã xếp (đều cao hơn hoặc
// bằng), nên chèn vào đúng vị trí k_i của hàng hiện tại. Chèn vào vector: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAOTHAP.INP", "r", stdin);
    freopen("CAOTHAP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<int, 3>> p(n);                   // (−h, k, chỉ số)
    for (int i = 0; i < n; i++) { int h, k; scanf("%d %d", &h, &k); p[i] = {-h, k, i + 1}; }
    sort(p.begin(), p.end());
    vector<int> hang;
    for (auto& x : p) hang.insert(hang.begin() + x[1], x[2]);
    string s;
    for (int i = 0; i < n; i++) { s += to_string(hang[i]); s += i + 1 < n ? ' ' : '\n'; }
    fputs(s.c_str(), stdout);
}
