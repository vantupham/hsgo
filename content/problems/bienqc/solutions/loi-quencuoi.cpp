// LỜI GIẢI SAI: không thêm cột cao 0 ở cuối — các cột còn lại trong ngăn xếp (chưa gặp cột thấp hơn) không bao giờ
// được tính. Sai khi hình lớn nhất kéo tới cột cuối, ví dụ dãy tăng dần.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BIENQC.INP", "r", stdin);
    freopen("BIENQC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> h(n + 1, 0);
    for (int i = 0; i < n; i++) scanf("%lld", &h[i]);
    vector<int> st;
    ll best = 0;
    for (int j = 0; j < n; j++) {
        while (!st.empty() && h[st.back()] >= h[j]) {
            ll cao = h[st.back()]; st.pop_back();
            int trai = st.empty() ? -1 : st.back();
            best = max(best, cao * (j - trai - 1));
        }
        st.push_back(j);
    }
    printf("%lld\n", best);
}
