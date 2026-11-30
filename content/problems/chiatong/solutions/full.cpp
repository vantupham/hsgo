// Phân tích thành tổng — để mỗi cách chỉ xuất hiện một lần, quy ước các túi KHÔNG TĂNG: túi sau không nhiều hơn túi trước.
// Quay lui thu(conLai, toiDa): chọn túi tiếp theo x từ min(conLai, toiDa) giảm dần về 1 (thử lớn trước → thứ tự từ điển giảm),
// rồi thu(conLai − x, x). Khi conLai = 0 là xong một cách. Số cách với N = 40 là 37 338.
#include <bits/stdc++.h>
using namespace std;
vector<int> tui;
vector<string> kq;
void thu(int conLai, int toiDa) {
    if (conLai == 0) {
        string s;
        for (size_t i = 0; i < tui.size(); i++) { if (i) s += ' '; s += to_string(tui[i]); }
        kq.push_back(s);
        return;
    }
    for (int x = min(conLai, toiDa); x >= 1; x--) {
        tui.push_back(x);
        thu(conLai - x, x);
        tui.pop_back();
    }
}
int main() {
    freopen("CHIATONG.INP", "r", stdin);
    freopen("CHIATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    thu(n, n);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
