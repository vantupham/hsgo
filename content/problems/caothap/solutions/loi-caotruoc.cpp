// LỜI GIẢI SAI: xếp từ người cao nhất và chèn vào vị trí k — đúng ý — nhưng khi cùng chiều cao lại xét người có k LỚN trước. Người
// cùng chiều cao chèn sau (k nhỏ) đứng trước, làm lệch vị trí của người đã chèn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CAOTHAP.INP", "r", stdin);
    freopen("CAOTHAP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<array<int, 3>> p(n);                   // (−h, −k, chỉ số)
    for (int i = 0; i < n; i++) { int h, k; scanf("%d %d", &h, &k); p[i] = {-h, -k, i + 1}; }
    sort(p.begin(), p.end());
    vector<int> hang;
    for (auto& x : p) hang.insert(hang.begin() + min<int>(-x[1], hang.size()), x[2]);
    for (int i = 0; i < n; i++) printf("%d%c", hang[i], i + 1 < n ? ' ' : '\n');
}
