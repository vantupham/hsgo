// Máy in 3D — lời giải đầy đủ O(N) bằng ngăn xếp đơn điệu (không cần lưu cả dãy).
// Mỗi giá trị h > 0 xuất hiện mới trên đỉnh ngăn xếp (không bị "che" bởi cùng độ cao trước đó)
// cần đúng một lượt in.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("IN3D.INP", "r", stdin);
    freopen("IN3D.OUT", "w", stdout);
    long long n; int t;
    scanf("%lld %d", &n, &t);
    long long x = 0, A = 0, B = 0, C = 1;
    if (t == 1) scanf("%lld %lld %lld %lld", &x, &A, &B, &C);
    vector<long long> st;
    long long ans = 0;
    for (long long i = 0; i < n; i++) {
        long long h;
        if (t == 0) scanf("%lld", &h);
        else { h = x; x = (A * x + B) % C; }
        while (!st.empty() && st.back() > h) st.pop_back();
        if (h > 0 && (st.empty() || st.back() < h)) { ans++; st.push_back(h); }
    }
    printf("%lld\n", ans);
}
