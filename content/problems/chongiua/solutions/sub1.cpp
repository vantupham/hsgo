// Subtask 1: mô phỏng toàn bộ quá trình bằng ngăn xếp các đoạn (l, r, lượt), ghi lượt của từng người — O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHONGIUA.INP", "r", stdin);
    freopen("CHONGIUA.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> luot(n + 1);
    vector<array<int, 3>> st = {{1, n, 1}};
    while (!st.empty()) {
        auto [l, r, d] = st.back(); st.pop_back();
        if (l > r) continue;
        int m = (l + r) / 2; luot[m] = d;
        st.push_back({l, m - 1, d + 1}); st.push_back({m + 1, r, d + 1});
    }
    while (q--) { int x; scanf("%d", &x); printf("%d\n", luot[x]); }
}
