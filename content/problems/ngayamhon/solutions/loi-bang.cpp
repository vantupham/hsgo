// LỜI GIẢI SAI: bật khỏi ngăn xếp cả khi nhiệt độ BẰNG — coi ngày bằng nhiệt độ là "ấm hơn".
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYAMHON.INP", "r", stdin);
    freopen("NGAYAMHON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> t(n), kq(n, 0), st;
    for (auto& x : t) scanf("%d", &x);
    for (int j = 0; j < n; j++) {
        while (!st.empty() && t[st.back()] <= t[j]) { kq[st.back()] = j - st.back(); st.pop_back(); }
        st.push_back(j);
    }
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
