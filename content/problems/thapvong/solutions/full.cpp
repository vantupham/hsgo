// Tháp canh vòng tròn — với mỗi tháp, đi theo chiều kim đồng hồ bao nhiêu bước thì gặp tháp cao hơn hẳn (0 nếu không có).
// Vòng tròn: đi qua dãy HAI lần (chỉ số j = 0..2N − 1, tháp j mod N). Ngăn xếp đơn điệu giữ các tháp (chỉ số ở lượt đầu)
// chưa tìm được tháp cao hơn; gặp tháp cao hơn đỉnh thì đáp án của đỉnh là j − đỉnh. Chỉ đẩy ở lượt đầu (j < N);
// lượt thứ hai chỉ để "nhìn vòng" qua điểm 0. O(N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THAPVONG.INP", "r", stdin);
    freopen("THAPVONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<int> kq(n, 0), st;
    for (int j = 0; j < 2 * n; j++) {
        long long h = a[j % n];
        while (!st.empty() && a[st.back()] < h) { kq[st.back()] = j - st.back(); st.pop_back(); }
        if (j < n) st.push_back(j);
    }
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
