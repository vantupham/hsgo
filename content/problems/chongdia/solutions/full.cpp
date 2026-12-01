// Chồng đĩa — ngăn xếp hỗ trợ: đặt đĩa (đẩy), lấy đĩa trên cùng (bật), hỏi đĩa nhẹ nhất đang có.
// Mỗi phần tử trong ngăn xếp nhớ thêm "min của nó và mọi đĩa bên dưới": khi đẩy x, min mới = min(x, min ở đỉnh cũ).
// Bật đi thì đỉnh mới vẫn giữ đúng min của phần còn lại — không cần tính lại. Mọi thao tác O(1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHONGDIA.INP", "r", stdin);
    freopen("CHONGDIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<pair<ll, ll>> st;                       // (khối lượng, min tới đây)
    string out;
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll x; scanf("%lld", &x); st.push_back({x, st.empty() ? x : min(x, st.back().second)}); }
        else if (t == 2) st.pop_back();
        else { out += to_string(st.back().second); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
