// Đốn cây — mỗi lượt, mọi cây có cây ngay bên trái (trong hàng hiện tại) cao hơn đều bị đốn cùng lúc. Sau bao nhiêu lượt
// thì không còn cây nào bị đốn?
// luot[i] = lượt cây i bị đốn (0 nếu không bao giờ). Cây i bị đốn bởi cây gần nhất bên trái cao hơn nó (cây p); nhưng trước
// đó mọi cây ở giữa (đều thấp hơn i) phải bị đốn hết — cây giữa bị đốn muộn nhất ở lượt m thì i bị đốn ở lượt m + 1.
// Ngăn xếp đơn điệu (chiều cao giảm dần từ đáy): khi thêm cây i, bật các cây thấp hơn (chính là các cây ở giữa còn "sống" lâu
// nhất), m = max luot của chúng. Còn cây p bên dưới thì luot[i] = m + 1, ngược lại i không bao giờ bị đốn. Đáp án = max luot. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HANGCAY.INP", "r", stdin);
    freopen("HANGCAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> st;                    // (chiều cao, lượt bị đốn)
    int kq = 0;
    for (int i = 0; i < n; i++) {
        int h; scanf("%d", &h);
        int m = 0;
        while (!st.empty() && st.back().first < h) { m = max(m, st.back().second); st.pop_back(); }
        int luot = st.empty() ? 0 : m + 1;
        kq = max(kq, luot);
        st.push_back({h, luot});
    }
    printf("%d\n", kq);
}
