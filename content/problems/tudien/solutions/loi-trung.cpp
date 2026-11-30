// LỜI GIẢI SAI: sắp xếp đúng nhưng quên bỏ các từ lặp lại.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUDIEN.INP", "r", stdin);
    freopen("TUDIEN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> w(n);
    for (auto& s : w) cin >> s;
    sort(w.begin(), w.end(), [](const string& a, const string& b) { return a.size() != b.size() ? a.size() < b.size() : a < b; });
    for (auto& s : w) cout << s << "\n";
}
