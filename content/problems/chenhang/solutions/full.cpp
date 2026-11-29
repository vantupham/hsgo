// Chen hàng — danh sách liên kết bằng hai mảng: truoc[x], sau[x] là bạn đứng ngay trước / ngay sau x.
// Thêm hai "lính canh": 0 luôn đứng đầu, N + 1 luôn đứng cuối (không phải người thật). Nhờ vậy mọi bạn thật
// đều có người trước và người sau, không cần xét riêng trường hợp x đang đứng đầu / cuối hàng.
//   tach(x): nối truoc[x] với sau[x], bỏ x ra khỏi hàng.
//   chenSau(x, y): đặt x vào giữa y và sau[y].
// Mỗi sự kiện O(1); in hàng bằng cách đi theo sau[] từ lính canh 0. Tổng O(N + Q).
#include <bits/stdc++.h>
using namespace std;
int n;
vector<int> truoc, sau_;
void tach(int x) { sau_[truoc[x]] = sau_[x]; truoc[sau_[x]] = truoc[x]; }
void chenSau(int x, int y) { int z = sau_[y]; sau_[y] = x; truoc[x] = y; sau_[x] = z; truoc[z] = x; }
int main() {
    freopen("CHENHANG.INP", "r", stdin);
    freopen("CHENHANG.OUT", "w", stdout);
    int q; scanf("%d %d", &n, &q);
    truoc.assign(n + 2, 0); sau_.assign(n + 2, 0);
    for (int i = 0; i <= n; i++) { sau_[i] = i + 1; truoc[i + 1] = i; }
    while (q--) {
        int t, x; scanf("%d %d", &t, &x);
        if (t == 1) { tach(x); chenSau(x, 0); }
        else if (t == 2) { tach(x); chenSau(x, truoc[n + 1]); }
        else if (t == 3) tach(x);
        else { int y; scanf("%d", &y); tach(x); chenSau(x, y); }
    }
    bool dau = true;
    for (int x = sau_[0]; x != n + 1; x = sau_[x]) { printf(dau ? "%d" : " %d", x); dau = false; }
    printf("\n");
}
