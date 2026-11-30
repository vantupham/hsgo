// Subtask 1: với mỗi mã của lớp 1, duyệt lớp 2 xem có không; gom vào một danh sách rồi sắp xếp, bỏ trùng. O(N · M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAOTAP.INP", "r", stdin);
    freopen("GIAOTAP.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> a(n), b(m);
    for (auto& x : a) scanf("%d", &x);
    for (auto& x : b) scanf("%d", &x);
    vector<int> c;
    for (int x : a) { bool co = false; for (int y : b) if (x == y) { co = true; break; } if (co) c.push_back(x); }
    sort(c.begin(), c.end()); c.erase(unique(c.begin(), c.end()), c.end());
    printf("%d\n", (int)c.size());
    for (size_t i = 0; i < c.size(); i++) printf("%d%c", c[i], i + 1 == c.size() ? '\n' : ' ');
}
