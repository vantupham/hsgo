// So sánh phiên bản — hai hàm:
//   tach(s): đổi "1.10.2" thành mảng số {1, 10, 2}
//   soSanh(a, b): trả về -1, 0, 1; thành phần thiếu coi là 0 (nên 1.2 = 1.2.0)
// Rồi dùng soSanh làm tiêu chí cho stable_sort (giữ thứ tự các phiên bản bằng nhau).
// Tách một lần cho mỗi phiên bản trước khi sắp xếp, không tách lại trong mỗi lần so sánh.
#include <bits/stdc++.h>
using namespace std;
vector<long long> tach(const string& s) {
    vector<long long> v; long long cur = 0;
    for (char c : s) {
        if (c == '.') { v.push_back(cur); cur = 0; }
        else cur = cur * 10 + (c - '0');
    }
    v.push_back(cur);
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
