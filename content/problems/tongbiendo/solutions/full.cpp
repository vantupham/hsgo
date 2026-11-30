// Tổng biên độ mọi đoạn — Σ (max − min) trên mọi đoạn con = Σ max − Σ min.
// a[i] là max của các đoạn [l, r] với L < l ≤ i ≤ r < R, trong đó L là vị trí gần nhất bên trái có giá trị LỚN HƠN HẲN a[i]
// và R là vị trí gần nhất bên phải có giá trị LỚN HƠN HOẶC BẰNG a[i]. Một phía ngặt, một phía không ngặt để mỗi đoạn có
// nhiều phần tử bằng max được gán cho đúng một phần tử (phần tử bên phải nhất). Đóng góp a[i]·(i − L)·(R − i).
// L, R tìm bằng ngăn xếp đơn điệu. Làm tương tự cho min. O(N); tổng tới 1,25·10¹¹ · 10⁶: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; vector<ll> a;
ll tongMax(const vector<ll>& v) {              // Σ max mọi đoạn
    vector<int> L(n), R(n), st;
    for (int i = 0; i < n; i++) { while (!st.empty() && v[st.back()] <= v[i]) st.pop_back(); L[i] = st.empty() ? -1 : st.back(); st.push_back(i); }
    st.clear();
    for (int i = n - 1; i >= 0; i--) { while (!st.empty() && v[st.back()] < v[i]) st.pop_back(); R[i] = st.empty() ? n : st.back(); st.push_back(i); }
    ll s = 0;
    for (int i = 0; i < n; i++) s += v[i] * (i - L[i]) * (R[i] - i);
    return s;
}
int main() {
    freopen("TONGBIENDO.INP", "r", stdin);
    freopen("TONGBIENDO.OUT", "w", stdout);
    scanf("%d", &n); a.resize(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<ll> b(n); for (int i = 0; i < n; i++) b[i] = -a[i];    // min của a = −max của −a
    printf("%lld\n", tongMax(a) + tongMax(b));
}
