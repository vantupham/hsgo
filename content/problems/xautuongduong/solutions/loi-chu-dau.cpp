// LỜI GIẢI SAI: dạng chuẩn chỉ so CHỮ ĐẦU của hai nửa để quyết định nửa nào lên trước. Hai nửa bắt đầu bằng cùng
// một chữ thì thứ tự bị chọn tùy tiện — hai xâu tương đương có thể ra hai dạng khác nhau.
#include <bits/stdc++.h>
using namespace std;
void chuan(string& s, int l, int len) {
    if (len % 2) return;
    int h = len / 2;
    chuan(s, l, h); chuan(s, l + h, h);
    if (s[l + h] < s[l]) swap_ranges(s.begin() + l, s.begin() + l + h, s.begin() + l + h);
}
int main() {
    freopen("XAUTUONGDUONG.INP", "r", stdin);
    freopen("XAUTUONGDUONG.OUT", "w", stdout);
    int n, L; cin >> n >> L;
    vector<string> v(n);
    for (auto& s : v) { cin >> s; chuan(s, 0, L); }
    sort(v.begin(), v.end());
    printf("%d\n", (int)(unique(v.begin(), v.end()) - v.begin()));
}
