// LỜI GIẢI SAI: hai thiên thạch bằng nhau đâm nhau thì chỉ coi thiên thạch bay trái vỡ (đề: cả hai cùng vỡ).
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
            else song = false;
        }
        if (song) st.push_back(x);
    }
    if (st.empty()) { puts("TRONG"); return 0; }
    string s;
    for (size_t i = 0; i < st.size(); i++) { s += to_string(st[i]); s += i + 1 == st.size() ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
