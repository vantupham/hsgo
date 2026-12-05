// Lịch sử giá — thao tác "1 t v": từ thời điểm t giá là v (ghi đè nếu thời điểm t đã có giá); "2 t": giá đang áp dụng tại t,
// tức giá của mốc lớn nhất ≤ t (0 nếu chưa có mốc nào ≤ t). Các mốc đến không theo thứ tự thời gian.
// map<thời điểm, giá>: cập nhật m[t] = v; truy vấn it = upper_bound(t) là mốc đầu tiên > t, mốc cần tìm đứng ngay trước nó.
// Mỗi thao tác O(log Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHSUGIA.INP", "r", stdin);
    freopen("LICHSUGIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    map<int, int> m;
    string out;
    for (int k = 0; k < q; k++) {
        int loai, t; scanf("%d %d", &loai, &t);
        if (loai == 1) { int v; scanf("%d", &v); m[t] = v; }
        else {
            auto it = m.upper_bound(t);
            int gia = it == m.begin() ? 0 : prev(it)->second;
            out += to_string(gia); out += '\n';
        }
    }
    fputs(out.c_str(), stdout);
}
