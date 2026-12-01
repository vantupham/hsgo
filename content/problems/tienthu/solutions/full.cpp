// Thứ tự duyệt cây — dãy các khoá khác nhau có phải là thứ tự duyệt TRƯỚC (gốc, trái, phải) của một cây nhị phân tìm kiếm?
// Đi từ trái sang phải, ngăn xếp giữ đường đi từ gốc xuống nút hiện tại mà còn có thể nhận con phải. "duoi" là cận dưới:
// khi rẽ sang cây con PHẢI của một nút v, mọi khoá về sau phải lớn hơn v.
// Gặp x: nếu x < duoi thì sai. Bật mọi nút nhỏ hơn x (x nằm trong cây con phải của nút bật ra CUỐI CÙNG), duoi = nút đó.
// Đẩy x. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIENTHU.INP", "r", stdin);
    freopen("TIENTHU.OUT", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        int n; scanf("%d", &n);
        vector<long long> st; long long duoi = LLONG_MIN; bool ok = true;
        for (int i = 0; i < n; i++) {
            long long x; scanf("%lld", &x);
            if (!ok) continue;
            if (x < duoi) { ok = false; continue; }
            while (!st.empty() && st.back() < x) { duoi = st.back(); st.pop_back(); }
            st.push_back(x);
        }
        puts(ok ? "YES" : "NO");
    }
}
