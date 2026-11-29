// Subtask 1: với mỗi học sinh, duyệt danh sách điểm danh. O(N * M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMDANH.INP", "r", stdin);
    freopen("DIEMDANH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> a(m);
    for (auto& x : a) scanf("%d", &x);
    vector<int> vang;
    for (int x = 1; x <= n; x++) {
        bool found = false;
        for (int j = 0; j < m; j++) if (a[j] == x) { found = true; break; }
        if (!found) vang.push_back(x);
    }
    printf("%d\n", (int)vang.size());
    for (size_t i = 0; i < vang.size(); i++) printf("%d%c", vang[i], i + 1 == vang.size() ? '\n' : ' ');
}
