// LỜI GIẢI SAI: dùng lại các phòng đã trả theo thứ tự TRẢ (hàng đợi) thay vì phòng có số nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGTRONG.INP", "r", stdin);
    freopen("PHONGTRONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    queue<int> tra;
    int cnt = 0;
    while (q--) {
        char c; scanf(" %c", &c);
        if (c == '+') { int p; if (!tra.empty()) { p = tra.front(); tra.pop(); } else p = ++cnt; printf("%d\n", p); }
        else { int r; scanf("%d", &r); tra.push(r); }
    }
}
