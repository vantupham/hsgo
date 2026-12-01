// LỜI GIẢI SAI: lấy lượt bị đốn = (số cây thấp hơn vừa bật khỏi ngăn xếp) + 1 thay vì (lượt muộn nhất của chúng) + 1 —
// các cây ở giữa bị đốn song song cùng lúc chứ không lần lượt.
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
        while (!st.empty() && st.back().first < h) { m++; st.pop_back(); }
        int luot = st.empty() ? 0 : m + 1;
        kq = max(kq, luot);
        st.push_back({h, luot});
    }
    printf("%d\n", kq);
}
