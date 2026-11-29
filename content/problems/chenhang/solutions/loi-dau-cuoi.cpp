// LỜI GIẢI SAI: danh sách liên kết KHÔNG có lính canh, giữ biến dau, cuoi — nhưng khi tách bạn đang đứng cuối hàng
// thì quên cập nhật cuoi (chỉ nhớ cập nhật dau). Lần chèn xuống cuối sau đó gắn vào một bạn đã rời chỗ.
#include <bits/stdc++.h>
using namespace std;
int n, dau, cuoi;
vector<int> tr, sa;
void tach(int x) {
    if (tr[x]) sa[tr[x]] = sa[x]; else dau = sa[x];
    if (sa[x]) tr[sa[x]] = tr[x];                      // thiếu: else cuoi = tr[x];
    tr[x] = sa[x] = 0;
}
void chenSau(int x, int y) {                           // y = 0 nghĩa là chèn lên đầu
    if (y == 0) { sa[x] = dau; tr[x] = 0; if (dau) tr[dau] = x; dau = x; if (!cuoi) cuoi = x; return; }
    sa[x] = sa[y]; tr[x] = y; if (sa[y]) tr[sa[y]] = x; else cuoi = x; sa[y] = x;
}
int main() {
    freopen("CHENHANG.INP", "r", stdin);
    freopen("CHENHANG.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    tr.assign(n + 1, 0); sa.assign(n + 1, 0);
    for (int i = 1; i <= n; i++) { tr[i] = i - 1; sa[i] = i < n ? i + 1 : 0; }
    dau = 1; cuoi = n;
    int dem = 0;
    while (q--) {
        int t, x; scanf("%d %d", &t, &x);
        if (t == 1) { tach(x); chenSau(x, 0); }
        else if (t == 2) { tach(x); if (cuoi == x || cuoi == 0) chenSau(x, 0); else chenSau(x, cuoi); }
        else if (t == 3) tach(x);
        else { int y; scanf("%d", &y); tach(x); chenSau(x, y); }
    }
    for (int x = dau; x && dem <= n; x = sa[x], dem++) printf(x == dau ? "%d" : " %d", x);
    printf("\n");
}
