// Đoạn đặc biệt — hoán vị p của 1..N; đếm cặp l < r với p[l] + p[r] = max(p[l..r]).
// Chia theo phần tử lớn nhất: với mỗi m, gọi (L, R) là khoảng lớn nhất mà p[m] là lớn nhất (L = vị trí gần nhất bên trái có
// giá trị lớn hơn, R = gần nhất bên phải). Đoạn [l, r] nhận p[m] làm max ⇔ L < l ≤ m ≤ r < R. Vì p[l], p[r] ≥ 1 nên l < m < r.
// Duyệt phía NHỎ HƠN của m: với mỗi x ở phía đó, phần tử còn lại phải có giá trị p[m] − x — tra vị trí bằng mảng pos và
// kiểm tra nó nằm ở phía bên kia. Mỗi phần tử chỉ bị duyệt khi nó ở phía nhỏ hơn: tối đa O(log N) lần (giống "gộp nhỏ vào
// lớn"), tổng O(N log N). L, R tính bằng ngăn xếp đơn điệu — không cần đệ quy.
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
            for (int i = L[m] + 1; i < m; i++) { int y = p[m] - p[i]; if (y >= 1) { int j = pos[y]; if (j > m && j < R[m]) kq++; } }
        } else {
            for (int j = m + 1; j < R[m]; j++) { int y = p[m] - p[j]; if (y >= 1) { int i = pos[y]; if (i > L[m] && i < m) kq++; } }
        }
    }
    printf("%lld\n", kq);
}
