// LỜI GIẢI SAI: chỉ giữ một biến min chung, cập nhật khi đặt đĩa — khi đĩa nhẹ nhất bị lấy đi, min không được khôi phục.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHONGDIA.INP", "r", stdin);
    freopen("CHONGDIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<ll> st; ll mn = LLONG_MAX;
    string out;
    while (q--) {
        int t; scanf("%d", &t);
        if (t == 1) { ll x; scanf("%lld", &x); st.push_back(x); mn = min(mn, x); }
        else if (t == 2) { st.pop_back(); if (st.empty()) mn = LLONG_MAX; }
        else { out += to_string(mn); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
