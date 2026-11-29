// LỜI GIẢI SAI: hàm tach chỉ đẩy thành phần vào mảng khi gặp dấu chấm, quên thành phần cuối cùng
// ("1.2" thành {1}), nên 1.2 và 1.3 bị coi là bằng nhau.
#include <bits/stdc++.h>
using namespace std;
vector<long long> tach(const string& s) {
    vector<long long> v; long long cur = 0;
    for (char c : s) { if (c == '.') { v.push_back(cur); cur = 0; } else cur = cur * 10 + (c - '0'); }
    return v;
}
int soSanh(const vector<long long>& a, const vector<long long>& b) {
    size_t n = max(a.size(), b.size());
    for (size_t i = 0; i < n; i++) {
        long long x = i < a.size() ? a[i] : 0, y = i < b.size() ? b[i] : 0;
        if (x != y) return x < y ? -1 : 1;
    }
    return 0;
}
int main() {
    freopen("PHIENBAN.INP", "r", stdin);
    freopen("PHIENBAN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n); vector<vector<long long>> v(n);
    for (int i = 0; i < n; i++) { cin >> s[i]; v[i] = tach(s[i]); }
    vector<int> id(n); iota(id.begin(), id.end(), 0);
    stable_sort(id.begin(), id.end(), [&](int a, int b) { return soSanh(v[a], v[b]) < 0; });
    for (int i : id) cout << s[i] << "\n";
}
