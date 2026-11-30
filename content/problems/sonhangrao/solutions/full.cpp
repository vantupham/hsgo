// Sơn hàng rào — chia để trị theo tấm thấp nhất, cài đặt không đệ quy.
// Xét đoạn ván [l, r] mà phần dưới độ cao `nen` đã được sơn (bởi các nét ngang của đoạn cha). Hai cách:
//   (1) sơn dọc từng tấm: r − l + 1 nét;
//   (2) quét ngang (min − nen) nét phủ cả đoạn lên tới độ cao min, rồi xử lý riêng từng phần hai bên tấm thấp nhất
//       với nền mới = min.
// f(l, r, nen) = min(r − l + 1, (min − nen) + f(trái) + f(phải)). Đáp án f(1, N, 0).
// Đệ quy thẳng tốn O(N²) và sâu tới N tầng (dãy tăng dần). Ở đây: dựng CÂY DESCARTES bằng ngăn xếp trong O(N)
// — nút gốc là tấm thấp nhất, cây con trái/phải là hai phần hai bên — rồi tính f từ lá lên gốc.
// Với nút v: đoạn của v là [L[v], R[v]], nền là độ cao của nút cha (gốc: 0). Tổng O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SONHANGRAO.INP", "r", stdin);
    freopen("SONHANGRAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> h(n);
    for (auto& x : h) scanf("%lld", &x);
    vector<int> lc(n, -1), rc(n, -1), par(n, -1), st;
    for (int i = 0; i < n; i++) {                 // cây Descartes theo min
        int last = -1;
        while (!st.empty() && h[st.back()] > h[i]) { last = st.back(); st.pop_back(); }
        lc[i] = last;
        if (last >= 0) par[last] = i;
        if (!st.empty()) { rc[st.back()] = i; par[i] = st.back(); }
        st.push_back(i);
    }
    int root = st[0];
    vector<int> thuTu; thuTu.reserve(n);           // thứ tự trước (cha trước con) bằng ngăn xếp tự quản lý
    vector<int> s = {root};
    while (!s.empty()) {
        int v = s.back(); s.pop_back(); thuTu.push_back(v);
        if (lc[v] >= 0) s.push_back(lc[v]);
        if (rc[v] >= 0) s.push_back(rc[v]);
    }
    vector<int> L(n), R(n); vector<long long> f(n);
    for (int k = n - 1; k >= 0; k--) {             // duyệt ngược: con được tính trước cha
        int v = thuTu[k];
        L[v] = lc[v] >= 0 ? L[lc[v]] : v;
        R[v] = rc[v] >= 0 ? R[rc[v]] : v;
        long long nen = par[v] >= 0 ? h[par[v]] : 0;
        long long ngang = h[v] - nen + (lc[v] >= 0 ? f[lc[v]] : 0) + (rc[v] >= 0 ? f[rc[v]] : 0);
        f[v] = min((long long)(R[v] - L[v] + 1), ngang);
    }
    printf("%lld\n", f[root]);
}
