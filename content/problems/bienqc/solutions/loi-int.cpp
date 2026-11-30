// LỜI GIẢI SAI: chiều cao và diện tích kiểu int — diện tích tới 10¹⁵ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef int ll;
int main() {
    freopen("BIENQC.INP", "r", stdin);
    freopen("BIENQC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n + 1, 0);
    for (int i = 0; i < n; i++) scanf("%d", &h[i]);
    vector<int> st;
    ll best = 0;
    for (int j = 0; j <= n; j++) {                  // h[n] = 0 dọn ngăn xếp
        while (!st.empty() && h[st.back()] >= h[j]) {
            ll cao = h[st.back()]; st.pop_back();
            int trai = st.empty() ? -1 : st.back();
            best = max(best, cao * (j - trai - 1));
        }
        st.push_back(j);
    }
    printf("%d\n", best);
}
