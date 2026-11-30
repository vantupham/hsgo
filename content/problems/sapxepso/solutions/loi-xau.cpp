// LỜI GIẢI SAI: sắp xếp như xâu thường — "10" đứng trước "9" vì ký tự '1' < '9'.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SAPXEPSO.INP", "r", stdin);
    freopen("SAPXEPSO.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n);
    for (auto& x : s) cin >> x;
    sort(s.begin(), s.end());
    for (auto& x : s) cout << x << "\n";
}
