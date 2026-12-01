// LỜI GIẢI SAI: chỉ ghi best[len] cho đúng độ dài đoạn lớn nhất của từng phần tử, quên lan sang độ dài ngắn hơn
// (một đoạn ngắn hơn nằm trong đoạn đó cũng có min ≥ a[i]).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAXMINCUASO.INP", "r", stdin);
    freopen("MAXMINCUASO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<int> L(n), R(n), st;
    for (int i = 0; i < n; i++) { while (!st.empty() && a[st.back()] >= a[i]) st.pop_back(); L[i] = st.empty() ? -1 : st.back(); st.push_back(i); }
    st.clear();
    for (int i = n - 1; i >= 0; i--) { while (!st.empty() && a[st.back()] >= a[i]) st.pop_back(); R[i] = st.empty() ? n : st.back(); st.push_back(i); }
    vector<ll> best(n + 2, -1);
    for (int i = 0; i < n; i++) { int len = R[i] - L[i] - 1; best[len] = max(best[len], a[i]); }

    string s;
    for (int k = 1; k <= n; k++) { s += to_string(best[k]); s += k == n ? '\n' : ' '; }
    fputs(s.c_str(), stdout);
}
