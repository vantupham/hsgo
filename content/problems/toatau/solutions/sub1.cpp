// Subtask 1: N ≤ 8 — thử mọi dãy thao tác bằng quay lui (đưa vào hoặc đưa ra), kiểm tra thứ tự ra.
#include <bits/stdc++.h>
using namespace std;
int n; vector<int> b, st; string op; bool xong = false;
void thu(int ke, int ra) {
    if (xong) return;
    if (ra == n) { xong = true; return; }
    if (!st.empty() && st.back() == b[ra]) {
        int x = st.back(); st.pop_back(); op += 'R'; thu(ke, ra + 1); if (xong) return; op.pop_back(); st.push_back(x);
    }
    if (ke <= n) { st.push_back(ke); op += 'V'; thu(ke + 1, ra); if (xong) return; op.pop_back(); st.pop_back(); }
}
int main() {
    freopen("TOATAU.INP", "r", stdin);
    freopen("TOATAU.OUT", "w", stdout);
    scanf("%d", &n); b.resize(n);
    for (auto& x : b) scanf("%d", &x);
    if (n > 12) { puts("KHONG"); return 0; }
    thu(1, 0);
    puts(xong ? op.c_str() : "KHONG");
}
