// Xếp xâu đối xứng — đếm tần suất 26 chữ cái.
// Xếp được khi có nhiều nhất một chữ xuất hiện lẻ lần. Nửa trái nhỏ nhất: các chữ theo thứ tự a..z, mỗi chữ cnt/2 lần;
// chữ lẻ (nếu có) đặt đúng MỘT lần ở giữa; nửa phải là nửa trái đảo ngược.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNG.INP", "r", stdin);
    freopen("DOIXUNG.OUT", "w", stdout);
    string s; cin >> s;
    int cnt[26] = {0};
    for (char c : s) cnt[c - 'a']++;
    int odd = 0; string mid;
    for (int c = 0; c < 26; c++) if (cnt[c] % 2) { odd++; mid = string(1, 'a' + c); }
    if (odd > 1) { cout << "KHONG\n"; return 0; }
    string half;
    for (int c = 0; c < 26; c++) half += string(cnt[c] / 2, 'a' + c);
    string rev(half.rbegin(), half.rend());
    cout << half + mid + rev << "\n";
}
