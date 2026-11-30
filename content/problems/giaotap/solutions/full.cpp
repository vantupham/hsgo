// Giao hai tập — sắp xếp và bỏ trùng cả hai dãy, rồi đi song song bằng hai chỉ số (như trộn hai dãy đã sắp xếp):
// bằng nhau thì là mã chung, nhỏ hơn thì tiến chỉ số bên nhỏ. O(N log N + M log M).
#include <bits/stdc++.h>
using namespace std;
void lamGon(vector<int>& v) { sort(v.begin(), v.end()); v.erase(unique(v.begin(), v.end()), v.end()); }
int main() {
    freopen("GIAOTAP.INP", "r", stdin);
    freopen("GIAOTAP.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> a(n), b(m);
    for (auto& x : a) scanf("%d", &x);
    for (auto& x : b) scanf("%d", &x);
    lamGon(a); lamGon(b);
    vector<int> c;
    for (size_t i = 0, j = 0; i < a.size() && j < b.size(); ) {
        if (a[i] == b[j]) { c.push_back(a[i]); i++; j++; }
        else if (a[i] < b[j]) i++; else j++;
    }
    printf("%d\n", (int)c.size());
    for (size_t i = 0; i < c.size(); i++) printf("%d%c", c[i], i + 1 == c.size() ? '\n' : ' ');
}
