// Subtask 1: lưu hàng trong vector, tìm vị trí bằng find rồi erase/insert. Mỗi sự kiện O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHENHANG.INP", "r", stdin);
    freopen("CHENHANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> h(n);
    iota(h.begin(), h.end(), 1);
    while (q--) {
        int t, x; scanf("%d %d", &t, &x);
        h.erase(find(h.begin(), h.end(), x));
        if (t == 1) h.insert(h.begin(), x);
        else if (t == 2) h.push_back(x);
        else if (t == 4) { int y; scanf("%d", &y); h.insert(find(h.begin(), h.end(), y) + 1, x); }
    }
    for (size_t i = 0; i < h.size(); i++) printf(i ? " %d" : "%d", h[i]);
    printf("\n");
}
