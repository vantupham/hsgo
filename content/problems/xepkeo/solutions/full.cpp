// Xếp kẹo — cứ có K viên cùng màu đứng liền nhau thì chúng biến mất, các viên hai bên dồn lại (có thể tạo nhóm mới).
// Ngăn xếp các nhóm (màu, số viên liền nhau). Thêm viên màu c: nếu đỉnh cùng màu thì tăng số viên, đủ K thì bật cả nhóm —
// nhóm ngay dưới (nếu cùng màu với viên sau này) sẽ tự nối tiếp khi viên tiếp theo tới. Ngược lại đẩy nhóm (c, 1).
// Thứ tự biến mất không ảnh hưởng kết quả cuối cùng. O(N).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("XEPKEO.INP", "r", stdin);
    freopen("XEPKEO.OUT", "w", stdout);
    int K; scanf("%1000000s %d", s, &K);
    int n = strlen(s);
    vector<pair<char, int>> st;
    for (int i = 0; i < n; i++) {
        if (!st.empty() && st.back().first == s[i]) { if (++st.back().second == K) st.pop_back(); }
        else { st.push_back({s[i], 1}); if (K == 1) st.pop_back(); }
    }
    string r;
    for (auto& [c, d] : st) r.append(d, c);
    puts(r.empty() ? "TRONG" : r.c_str());
}
