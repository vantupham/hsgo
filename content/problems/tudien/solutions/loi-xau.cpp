// LỜI GIẢI SAI: sắp xếp như xâu thường (theo từ điển) — "ab" đứng trước "c" dù dài hơn. Chỉ đúng khi mọi từ cùng độ dài.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUDIEN.INP", "r", stdin);
    freopen("TUDIEN.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    vector<string> w(n);
    for (auto& s : w) cin >> s;
    sort(w.begin(), w.end());
    w.erase(unique(w.begin(), w.end()), w.end());
    for (auto& s : w) cout << s << "\n";
}
