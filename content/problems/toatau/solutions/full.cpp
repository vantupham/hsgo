// Đổi thứ tự toa tàu — toa vào theo thứ tự 1..N, đường tránh là một NGĂN XẾP (vào sau ra trước).
// Lần lượt với toa cần ra tiếp theo b[i]: trong khi toa kế tiếp ở đường vào có số ≤ b[i] thì đưa vào đường tránh ('V').
// Lúc này b[i] phải nằm ở ĐỈNH đường tránh — nếu không (nó nằm dưới các toa khác hoặc đã ra rồi) thì không làm được.
// Đưa nó ra ('R'). Dãy thao tác làm được là duy nhất: không thể đưa toa ra sớm hơn, và phải đưa vào cho tới khi gặp b[i]. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TOATAU.INP", "r", stdin);
    freopen("TOATAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> b(n);
    for (auto& x : b) scanf("%d", &x);
    vector<int> st; string op; op.reserve(2 * n);
    int ke = 1;
    for (int i = 0; i < n; i++) {
        while (ke <= b[i]) { st.push_back(ke++); op += 'V'; }
        if (st.empty() || st.back() != b[i]) { puts("KHONG"); return 0; }
        st.pop_back(); op += 'R';
    }
    puts(op.c_str());
}
