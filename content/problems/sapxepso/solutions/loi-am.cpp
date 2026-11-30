// LỜI GIẢI SAI: với hai số âm vẫn so trị tuyệt đối theo chiều tăng (−5 bị xếp trước −123), quên rằng trị tuyệt đối lớn hơn
// thì số âm nhỏ hơn.
#include <bits/stdc++.h>
using namespace std;
bool kAm(const string& a, const string& b) { return a.size() != b.size() ? a.size() < b.size() : a < b; }
int main() {
    freopen("SAPXEPSO.INP", "r", stdin);
    freopen("SAPXEPSO.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> s(n);
    for (auto& x : s) cin >> x;
    sort(s.begin(), s.end(), [](const string& a, const string& b) {
        bool x = a[0] == '-', y = b[0] == '-';
        if (x != y) return x;
        return x ? kAm(a.substr(1), b.substr(1)) : kAm(a, b);
    });
    for (auto& x : s) cout << x << "\n";
}
