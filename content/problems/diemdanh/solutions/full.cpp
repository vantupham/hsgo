// Điểm danh — mảng đánh dấu: co[x] = 1 nếu học sinh x đã điểm danh (điểm danh nhiều lần vẫn là 1).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMDANH.INP", "r", stdin);
    freopen("DIEMDANH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<char> co(n + 1, 0);
    for (int i = 0; i < m; i++) { int x; scanf("%d", &x); co[x] = 1; }
    vector<int> vang;
    for (int x = 1; x <= n; x++) if (!co[x]) vang.push_back(x);
    printf("%d\n", (int)vang.size());
    for (size_t i = 0; i < vang.size(); i++) printf("%d%c", vang[i], i + 1 == vang.size() ? '\n' : ' ');
}
