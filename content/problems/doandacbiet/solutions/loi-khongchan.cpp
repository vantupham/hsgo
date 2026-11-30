// LỜI GIẢI SAI: chỉ kiểm tra phần tử còn lại nằm ở phía bên kia của m, quên kiểm tra nó còn trong khoảng (L, R) — nếu
// giữa nó và m có số lớn hơn p[m] thì p[m] không phải max của đoạn.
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
        if (m - L[m] <= R[m] - m) {
            for (int i = L[m] + 1; i < m; i++) { int y = p[m] - p[i]; if (y >= 1) { int j = pos[y]; if (j > m) kq++; } }
        } else {
            for (int j = m + 1; j < R[m]; j++) { int y = p[m] - p[j]; if (y >= 1) { int i = pos[y]; if (i < m) kq++; } }
        }
    }
    printf("%lld\n", kq);
}
