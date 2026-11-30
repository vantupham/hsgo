// LỜI GIẢI SAI: sắp xếp nhưng không bỏ trùng — một mã mượn nhiều lần ở cả hai lớp được in nhiều lần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOTAP.INP", "r", stdin);
    freopen("GIAOTAP.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> a(n), b(m);
    for (auto& x : a) scanf("%d", &x);
    for (auto& x : b) scanf("%d", &x);
    sort(a.begin(), a.end()); sort(b.begin(), b.end());
    vector<int> c;
    for (size_t i = 0, j = 0; i < a.size() && j < b.size(); ) { if (a[i] == b[j]) { c.push_back(a[i]); i++; j++; } else if (a[i] < b[j]) i++; else j++; }
    printf("%d\n", (int)c.size());
    for (size_t i = 0; i < c.size(); i++) printf("%d%c", c[i], i + 1 == c.size() ? '\n' : ' ');
}
