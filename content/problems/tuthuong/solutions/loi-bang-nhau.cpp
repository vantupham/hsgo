// LỜI GIẢI SAI: cập nhật đáp án ngay khi đọc; khi bằng số lần lại giữ từ đạt mức đó TRƯỚC (không phải từ nhỏ nhất).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUTHUONG.INP", "r", stdin);
    freopen("TUTHUONG.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n; map<string, int> cnt; int best = 0; string bestW;
    for (int i = 0; i < n; i++) { string s; cin >> s; int c = ++cnt[s]; if (c > best) { best = c; bestW = s; } }
    cout << cnt.size() << "\n" << bestW << " " << best << "\n";
}
