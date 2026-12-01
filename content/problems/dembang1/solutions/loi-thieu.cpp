// LỜI GIẢI SAI: cur[j] = h[j]·(j − p) — quên cộng cur[p], tức bỏ mất các hình có cạnh trái vượt qua cột thấp hơn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static char row[3005];
int main() {
    freopen("DEMBANG1.INP", "r", stdin);
    freopen("DEMBANG1.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<ll> h(C, 0), cur(C);
    vector<int> st;
    ll tong = 0;
    for (int r = 0; r < R; r++) {
        scanf("%3004s", row);
        for (int j = 0; j < C; j++) h[j] = row[j] == '1' ? h[j] + 1 : 0;
        st.clear();
        for (int j = 0; j < C; j++) {
            while (!st.empty() && h[st.back()] >= h[j]) st.pop_back();
            int p = st.empty() ? -1 : st.back();
            cur[j] = h[j] * (j - p);
            tong += cur[j];
            st.push_back(j);
        }
    }
    printf("%lld\n", tong);
}
