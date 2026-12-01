// Va chạm thiên thạch — số dương bay sang phải, số âm bay sang trái, cùng tốc độ. Chỉ một thiên thạch bay phải đứng TRƯỚC một
// thiên thạch bay trái mới đâm nhau: cái nhỏ hơn vỡ, bằng nhau thì cả hai vỡ.
// Ngăn xếp các thiên thạch còn lại (từ trái sang). Thêm x: nếu x bay trái, nó đâm lần lượt các thiên thạch bay phải ở đỉnh:
// đỉnh nhỏ hơn |x| thì đỉnh vỡ (bật, tiếp tục); bằng thì cả hai vỡ; lớn hơn thì x vỡ. Sống sót thì đẩy x. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("THIENTHACH.INP", "r", stdin);
    freopen("THIENTHACH.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> st;
    for (int i = 0; i < n; i++) {
        ll x; scanf("%lld", &x);
        bool song = true;
        while (song && x < 0 && !st.empty() && st.back() > 0) {
            if (st.back() < -x) st.pop_back();
            else { if (st.back() == -x) st.pop_back(); song = false; }
        }
        if (song) st.push_back(x);
    }
    if (st.empty()) { puts("TRONG"); return 0; }
    string s;
    for (size_t i = 0; i < st.size(); i++) { s += to_string(st[i]); s += i + 1 == st.size() ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
