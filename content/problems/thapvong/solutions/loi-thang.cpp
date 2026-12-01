// LỜI GIẢI SAI: chỉ đi một lượt như hàng thẳng — quên rằng sau tháp cuối là tháp đầu (vòng tròn).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THAPVONG.INP", "r", stdin);
    freopen("THAPVONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<int> kq(n, 0), st;
    for (int j = 0; j < n; j++) {
        long long h = a[j % n];
        while (!st.empty() && a[st.back()] < h) { kq[st.back()] = j - st.back(); st.pop_back(); }
        if (j < n) st.push_back(j);
    }
    string s;
    for (int i = 0; i < n; i++) { s += to_string(kq[i]); s += i + 1 == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
