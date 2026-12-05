// LỜI GIẢI SAI: chỉ đếm số lần mỗi tên đã được yêu cầu và cấp tên+(số lần trước đó), không kiểm tra tên+k đã có người dùng
// trực tiếp hay chưa (ví dụ "an1" được gõ trước, rồi "an" hai lần → lần thứ hai lại cấp "an1" lần nữa).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TENDANGKY.INP", "r", stdin);
    freopen("TENDANGKY.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; cin >> n;
    unordered_map<string, int> dem;
    string s;
    for (int i = 0; i < n; i++) {
        cin >> s;
        int c = dem[s]++;
        if (c == 0) printf("%s\n", s.c_str());
        else printf("%s%d\n", s.c_str(), c);
    }
}
