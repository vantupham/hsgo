// Subtask 2: tách thành mảng số, so bằng toán tử < của vector. Đúng khi cùng số thành phần;
// SAI khi khác số thành phần: vector coi "1.2" < "1.2.0" nên có thể đổi chỗ hai phiên bản bằng nhau.
#include <bits/stdc++.h>
using namespace std;
vector<long long> tach(const string& s) {
    vector<long long> v; long long cur = 0;
    for (char c : s) { if (c == '.') { v.push_back(cur); cur = 0; } else cur = cur * 10 + (c - '0'); }
    v.push_back(cur); return v;
}
int main() {
    freopen("PHIENBAN.INP", "r", stdin);
    freopen("PHIENBAN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n); vector<vector<long long>> v(n);
    for (int i = 0; i < n; i++) { cin >> s[i]; v[i] = tach(s[i]); }
    vector<int> id(n); iota(id.begin(), id.end(), 0);
    stable_sort(id.begin(), id.end(), [&](int a, int b) { return v[a] < v[b]; });
    for (int i : id) cout << s[i] << "\n";
}
