// Subtask 1: mọi xâu đã đúng dạng dd/mm/yyyy, chỉ cần kiểm tra giá trị. Đọc bằng sscanf("%d/%d/%d").
// Ở subtask 2 cách đọc này chấp nhận nhầm các xâu như 1/2/2020 hay 01/02/2020abc.
#include <bits/stdc++.h>
using namespace std;
bool leap(int y) { return y % 400 == 0 || (y % 4 == 0 && y % 100 != 0); }
int main() {
    freopen("KIEMTRANGAY.INP", "r", stdin);
    freopen("KIEMTRANGAY.OUT", "w", stdout);
    int n; cin >> n; int ans = 0;
    int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    for (int i = 0; i < n; i++) {
        string s; cin >> s; int d, m, y;
        if (sscanf(s.c_str(), "%d/%d/%d", &d, &m, &y) != 3) continue;
        if (y < 1 || m < 1 || m > 12 || d < 1) continue;
        ans += d <= (m == 2 && leap(y) ? 29 : days[m]);
    }
    cout << ans << "\n";
}
