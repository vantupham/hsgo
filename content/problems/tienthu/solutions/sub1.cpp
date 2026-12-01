// Subtask 1: dựng cây nhị phân tìm kiếm bằng cách chèn lần lượt các khoá (cây duy nhất có thứ tự trước là dãy, nếu có),
// rồi duyệt trước và so sánh với dãy. Chèn có thể tốn O(N) mỗi khoá: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIENTHU.INP", "r", stdin);
    freopen("TIENTHU.OUT", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        int n; scanf("%d", &n);
        vector<long long> a(n); for (auto& x : a) scanf("%lld", &x);
        vector<int> L(n, -1), R(n, -1);
        for (int i = 1; i < n; i++) {
            int v = 0;
            while (true) {
                if (a[i] < a[v]) { if (L[v] < 0) { L[v] = i; break; } v = L[v]; }
                else { if (R[v] < 0) { R[v] = i; break; } v = R[v]; }
            }
        }
        vector<long long> pre; vector<int> st = {0};
        while (!st.empty()) { int v = st.back(); st.pop_back(); pre.push_back(a[v]); if (R[v] >= 0) st.push_back(R[v]); if (L[v] >= 0) st.push_back(L[v]); }
        puts(pre == a ? "YES" : "NO");
    }
}
