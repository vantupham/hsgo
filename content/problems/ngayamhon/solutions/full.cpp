// Chờ ngày ấm hơn — với mỗi ngày i, cần bao nhiêu ngày nữa mới có ngày ấm hơn HẲN (0 nếu không có).
// Ngăn xếp đơn điệu: giữ các ngày CHƯA tìm được ngày ấm hơn; nhiệt độ của chúng không tăng từ đáy lên đỉnh.
// Gặp ngày j: mọi ngày ở đỉnh có nhiệt độ < t[j] đã tìm được đáp án là j − i, bật ra. Rồi đẩy j vào.
// Mỗi ngày vào và ra tối đa một lần: O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYAMHON.INP", "r", stdin);
    freopen("NGAYAMHON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> t(n), kq(n, 0), st;
    for (auto& x : t) scanf("%d", &x);
    for (int j = 0; j < n; j++) {
        while (!st.empty() && t[st.back()] < t[j]) { kq[st.back()] = j - st.back(); st.pop_back(); }
        st.push_back(j);
    }
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
