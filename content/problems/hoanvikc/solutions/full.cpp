// Xếp hàng không liền số — sinh hoán vị bằng quay lui: ở vị trí i thử các số v từ nhỏ đến lớn (để ra thứ tự từ điển),
// v phải chưa dùng và không chênh 1 với số ở vị trí i − 1. Đánh dấu dung[v] = true trước khi đi tiếp, và TRẢ LẠI
// dung[v] = false khi quay về — để v còn được thử ở các nhánh khác. Lưu kết quả rồi in số cách ở dòng đầu.
#include <bits/stdc++.h>
using namespace std;
int n, p[10];
bool dung[10];
vector<string> kq;
void thu(int i) {
    if (i == n) {
        string s;
        for (int j = 0; j < n; j++) { if (j) s += ' '; s += char('0' + p[j]); }
        kq.push_back(s);
        return;
    }
    for (int v = 1; v <= n; v++) {
        if (dung[v] || (i > 0 && abs(v - p[i - 1]) == 1)) continue;
        p[i] = v; dung[v] = true;
        thu(i + 1);
        dung[v] = false;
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
