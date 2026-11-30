// Biển quảng cáo lớn nhất — hình chữ nhật lớn nhất nằm trong biểu đồ cột.
// Với mỗi cột i, hình chữ nhật cao đúng h[i] rộng nhất kéo từ (cột thấp hơn gần nhất bên trái) + 1 tới (cột thấp hơn gần
// nhất bên phải) − 1. Ngăn xếp đơn điệu giữ các cột có chiều cao TĂNG dần: khi cột j thấp hơn đỉnh, đỉnh đã biết biên phải
// (j) và biên trái (phần tử ngay dưới nó trong ngăn xếp) — tính diện tích rồi bật ra. Cuối cùng thêm một cột cao 0 để dọn
// hết ngăn xếp. O(N); diện tích tới 10⁹ · 10⁶ = 10¹⁵: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BIENQC.INP", "r", stdin);
    freopen("BIENQC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n + 1, 0);
    for (int i = 0; i < n; i++) scanf("%lld", &h[i]);
    vector<int> st;
    ll best = 0;
    for (int j = 0; j <= n; j++) {                  // h[n] = 0 dọn ngăn xếp
        while (!st.empty() && h[st.back()] >= h[j]) {
            ll cao = h[st.back()]; st.pop_back();
            int trai = st.empty() ? -1 : st.back();
            best = max(best, cao * (j - trai - 1));
        }
        st.push_back(j);
    }
    printf("%lld\n", best);
}
