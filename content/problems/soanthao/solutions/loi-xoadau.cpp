// LỜI GIẢI SAI: lệnh B khi con trỏ ở đầu dòng lại xoá ký tự ĐỨNG SAU con trỏ (đề nói bỏ qua lệnh).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("SOANTHAO.INP", "r", stdin);
    freopen("SOANTHAO.OUT", "w", stdout);
    scanf("%1000000s", s);
    string trai, phai = s;
    reverse(phai.begin(), phai.end());
    int m; scanf("%d", &m);
    while (m--) {
        char lenh[3]; scanf("%2s", lenh);
        if (lenh[0] == 'L') { if (!trai.empty()) { phai.push_back(trai.back()); trai.pop_back(); } }
        else if (lenh[0] == 'R') { if (!phai.empty()) { trai.push_back(phai.back()); phai.pop_back(); } }
        else if (lenh[0] == 'B') { if (!trai.empty()) trai.pop_back(); else if (!phai.empty()) phai.pop_back(); }
        else { char c[3]; scanf("%2s", c); trai.push_back(c[0]); }
    }
    reverse(phai.begin(), phai.end());
    printf("%s%s\n", trai.c_str(), phai.c_str());
}
