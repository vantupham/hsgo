// LỜI GIẢI SAI: dùng binary_search trên dãy thứ hai CHƯA sắp xếp — tìm kiếm nhị phân cho kết quả sai.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOTAP.INP", "r", stdin);
    freopen("GIAOTAP.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> a(n), b(m);
    for (auto& x : a) scanf("%d", &x);
    for (auto& x : b) scanf("%d", &x);
    sort(a.begin(), a.end()); a.erase(unique(a.begin(), a.end()), a.end());
    vector<int> c;
    for (int x : a) if (binary_search(b.begin(), b.end(), x)) c.push_back(x);
    printf("%d\n", (int)c.size());
    for (size_t i = 0; i < c.size(); i++) printf("%d%c", c[i], i + 1 == c.size() ? '\n' : ' ');
}
