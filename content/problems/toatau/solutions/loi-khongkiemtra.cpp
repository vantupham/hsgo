// LỜI GIẢI SAI: không kiểm tra toa ở đỉnh có đúng là toa cần ra — luôn đưa toa ở đỉnh ra, nên không bao giờ in KHONG.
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
        if (st.empty()) { puts("KHONG"); return 0; }
        st.pop_back(); op += 'R';
    }
    puts(op.c_str());
}
