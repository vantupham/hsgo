// LỜI GIẢI SAI: ngăn xếp chỉ lưu chiều cao, bật cả người CAO BẰNG — nhưng người cao bằng không che người phía sau,
// nên các cặp bằng chiều cao cách xa nhau bị đếm thiếu (ví dụ 2 2 2 có 3 cặp, cách này chỉ ra 2).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NHINTHAY.INP", "r", stdin);
    freopen("NHINTHAY.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> st; ll kq = 0;
    for (int i = 0; i < n; i++) {
        ll h; scanf("%lld", &h);
        while (!st.empty() && st.back() <= h) { kq++; st.pop_back(); }
        if (!st.empty()) kq++;
        st.push_back(h);
    }
    printf("%lld\n", kq);
}
