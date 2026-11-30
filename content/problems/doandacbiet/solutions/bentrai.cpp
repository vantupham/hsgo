// Đúng nhưng chậm: LUÔN duyệt phía bên trái của m. Với hoán vị tăng dần, phía trái của m có m − 1 phần tử: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANDACBIET.INP", "r", stdin);
    freopen("DOANDACBIET.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> p(n + 2), pos(n + 1), L(n + 1), R(n + 1);
    for (int i = 1; i <= n; i++) { scanf("%d", &p[i]); pos[p[i]] = i; }
    vector<int> st;
    for (int i = 1; i <= n; i++) { while (!st.empty() && p[st.back()] < p[i]) st.pop_back(); L[i] = st.empty() ? 0 : st.back(); st.push_back(i); }
    st.clear();
    for (int i = n; i >= 1; i--) { while (!st.empty() && p[st.back()] < p[i]) st.pop_back(); R[i] = st.empty() ? n + 1 : st.back(); st.push_back(i); }
    long long kq = 0;
    for (int m = 1; m <= n; m++) {
        if (true) {
            for (int i = L[m] + 1; i < m; i++) { int y = p[m] - p[i]; if (y >= 1) { int j = pos[y]; if (j > m && j < R[m]) kq++; } }
        } else {
            for (int j = m + 1; j < R[m]; j++) { int y = p[m] - p[j]; if (y >= 1) { int i = pos[y]; if (i > L[m] && i < m) kq++; } }
        }
    }
    printf("%lld\n", kq);
}
