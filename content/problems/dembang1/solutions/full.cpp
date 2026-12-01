// Đếm vạt cỏ — đếm số hình chữ nhật con gồm toàn ô cỏ ('1').
// Xét từng hàng làm đáy. h[j] = số ô cỏ liền nhau tính từ hàng này lên trên ở cột j (chiều cao cột).
// cur[j] = số hình chữ nhật có đáy ở hàng này và cạnh phải ở cột j. Gọi p là cột gần nhất bên trái có h[p] < h[j]:
// các hình có cạnh trái trong (p, j] cao tối đa h[j] → h[j]·(j − p) hình; các hình có cạnh trái ≤ p bị chặn bởi cột thấp
// hơn, số lượng y hệt như khi cạnh phải ở p → cur[p]. Vậy cur[j] = cur[p] + h[j]·(j − p); p tìm bằng ngăn xếp đơn điệu.
// O(R·C); đáp án tới (3000·3001/2)² ≈ 2·10¹³: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static char row[3005];
int main() {
    freopen("DEMBANG1.INP", "r", stdin);
    freopen("DEMBANG1.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<ll> h(C, 0), cur(C);
    vector<int> st;
    ll tong = 0;
    for (int r = 0; r < R; r++) {
        scanf("%3004s", row);
        for (int j = 0; j < C; j++) h[j] = row[j] == '1' ? h[j] + 1 : 0;
        st.clear();
        for (int j = 0; j < C; j++) {
            while (!st.empty() && h[st.back()] >= h[j]) st.pop_back();
            int p = st.empty() ? -1 : st.back();
            cur[j] = (p >= 0 ? cur[p] : 0) + h[j] * (j - p);
            tong += cur[j];
            st.push_back(j);
        }
    }
    printf("%lld\n", tong);
}
