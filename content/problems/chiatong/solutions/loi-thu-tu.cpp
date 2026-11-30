// LỜI GIẢI SAI: thử túi nhỏ trước (x tăng dần) — đúng các cách chia nhưng in theo thứ tự từ điển TĂNG, ngược yêu cầu.
#include <bits/stdc++.h>
using namespace std;
vector<int> tui;
vector<string> kq;
void thu(int conLai, int toiDa) {
    if (conLai == 0) { string s; for (size_t i = 0; i < tui.size(); i++) { if (i) s += ' '; s += to_string(tui[i]); } kq.push_back(s); return; }
    for (int x = 1; x <= min(conLai, toiDa); x++) { tui.push_back(x); thu(conLai - x, x); tui.pop_back(); }
}
int main() {
    freopen("CHIATONG.INP", "r", stdin);
    freopen("CHIATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    thu(n, n);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
