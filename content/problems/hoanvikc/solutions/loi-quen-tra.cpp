// LỜI GIẢI SAI: quên trả lại dung[v] = false khi quay lui — số v đã dùng ở một nhánh bị "khóa" vĩnh viễn, nên thiếu cách xếp.
#include <bits/stdc++.h>
using namespace std;
int n, p[10];
bool dung[10];
vector<string> kq;
void thu(int i) {
    if (i == n) { string s; for (int j = 0; j < n; j++) { if (j) s += ' '; s += char('0' + p[j]); } kq.push_back(s); return; }
    for (int v = 1; v <= n; v++) {
        if (dung[v] || (i > 0 && abs(v - p[i - 1]) == 1)) continue;
        p[i] = v; dung[v] = true;
        thu(i + 1);
    }
}
int main() {
    freopen("HOANVIKC.INP", "r", stdin);
    freopen("HOANVIKC.OUT", "w", stdout);
    scanf("%d", &n);
    thu(0);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
