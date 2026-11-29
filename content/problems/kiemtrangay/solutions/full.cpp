// Kiểm tra ngày — xâu hợp lệ khi:
//   1. đúng 10 ký tự dạng dd/mm/yyyy: vị trí 2 và 5 là '/', các vị trí còn lại là chữ số;
//   2. năm >= 1, tháng 1..12, ngày từ 1 tới số ngày của tháng đó.
// Năm nhuận: chia hết cho 400, hoặc chia hết cho 4 nhưng không chia hết cho 100.
#include <bits/stdc++.h>
using namespace std;
bool leap(int y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
bool valid(const string& s) {
    if (s.size() != 10 || s[2] != '/' || s[5] != '/') return false;
    for (int i : {0, 1, 3, 4, 6, 7, 8, 9}) if (!isdigit((unsigned char)s[i])) return false;
    int d = stoi(s.substr(0, 2)), m = stoi(s.substr(3, 2)), y = stoi(s.substr(6, 4));
    if (y < 1 || m < 1 || m > 12 || d < 1) return false;
    int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && leap(y)) return d <= 29;
    return d <= days[m];
}
int main() {
    freopen("KIEMTRANGAY.INP", "r", stdin);
    freopen("KIEMTRANGAY.OUT", "w", stdout);
    int n; cin >> n;
    int ans = 0;
    for (int i = 0; i < n; i++) { string s; cin >> s; ans += valid(s); }
    cout << ans << "\n";
}
