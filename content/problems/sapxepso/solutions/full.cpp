// Sắp xếp số lớn — hàm so sánh hai số viết dạng xâu, không đổi sang số:
//   khác dấu: số âm nhỏ hơn số không âm.
//   cùng không âm: số ít chữ số hơn thì nhỏ hơn; cùng độ dài thì so như xâu (so từng chữ số từ trái sang).
//   cùng âm: ngược lại — trị tuyệt đối LỚN hơn thì số NHỎ hơn.
// So sánh như xâu thường ("10" < "9") là sai. O(N log N · 100).
#include <bits/stdc++.h>
using namespace std;
bool nhoHonKhongAm(const string& a, const string& b) { return a.size() != b.size() ? a.size() < b.size() : a < b; }
bool nhoHon(const string& a, const string& b) {
    bool amA = a[0] == '-', amB = b[0] == '-';
    if (amA != amB) return amA;
    if (!amA) return nhoHonKhongAm(a, b);
    return nhoHonKhongAm(b.substr(1), a.substr(1));
}
int main() {
    freopen("SAPXEPSO.INP", "r", stdin);
    freopen("SAPXEPSO.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n);
    for (auto& x : s) cin >> x;
    sort(s.begin(), s.end(), nhoHon);
    for (auto& x : s) cout << x << "\n";
}
