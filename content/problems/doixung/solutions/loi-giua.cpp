// LỜI GIẢI SAI: chữ xuất hiện lẻ lần bị đặt TOÀN BỘ vào giữa (vd. aaabb → baaab thay vì ababa).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNG.INP", "r", stdin);
    freopen("DOIXUNG.OUT", "w", stdout);
    string s; cin >> s; int cnt[26] = {0}; for (char c : s) cnt[c - 'a']++;
    int odd = 0; string mid, half;
    for (int c = 0; c < 26; c++) { if (cnt[c] % 2) { odd++; mid = string(cnt[c], 'a' + c); } else half += string(cnt[c] / 2, 'a' + c); }
    if (odd > 1) { cout << "KHONG\n"; return 0; }
    cout << half + mid + string(half.rbegin(), half.rend()) << "\n";
}
