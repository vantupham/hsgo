// Subtask 1: so sánh hai phiên bản như hai xâu. Đúng khi mọi thành phần có một chữ số và
// cùng số thành phần; SAI khi có thành phần nhiều chữ số ("1.10" < "1.9" vì '1' < '9').
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHIENBAN.INP", "r", stdin);
    freopen("PHIENBAN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n); for (auto& x : s) cin >> x;
    stable_sort(s.begin(), s.end());
    for (auto& x : s) cout << x << "\n";
}
