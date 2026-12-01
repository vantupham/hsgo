// LỜI GIẢI SAI: cận dưới lấy bằng nút bật ra ĐẦU TIÊN (nhỏ nhất) thay vì nút bật ra cuối cùng — cận quá lỏng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIENTHU.INP", "r", stdin);
    freopen("TIENTHU.OUT", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        int n; scanf("%d", &n);
        vector<long long> st; long long duoi = LLONG_MIN; bool ok = true;
        for (int i = 0; i < n; i++) {
            long long x; scanf("%lld", &x);
            if (!ok) continue;
            if (x < duoi) { ok = false; continue; }
            { bool dau = true; while (!st.empty() && st.back() < x) { if (dau) duoi = max(duoi, st.back()); dau = false; st.pop_back(); } }
            st.push_back(x);
        }
        puts(ok ? "YES" : "NO");
    }
}
