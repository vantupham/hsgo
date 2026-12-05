// Phòng trống số nhỏ nhất — khách đến ("+") nhận phòng trống có số NHỎ NHẤT (phòng đánh số 1, 2, 3, …, không giới hạn);
// khách trả phòng ("- r") làm phòng r trống lại.
// Các phòng chưa từng dùng là cnt + 1, cnt + 2, …; các phòng đã trả (đều <= cnt) giữ trong set. Phòng trống nhỏ nhất là phần tử
// đầu của set nếu set khác rỗng, ngược lại là cnt + 1. Mỗi thao tác O(log Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGTRONG.INP", "r", stdin);
    freopen("PHONGTRONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    set<int> tra;
    int cnt = 0;
    string out;
    while (q--) {
        char c; scanf(" %c", &c);
        if (c == '+') {
            int p;
            if (!tra.empty()) { p = *tra.begin(); tra.erase(tra.begin()); } else p = ++cnt;
            out += to_string(p); out += '\n';
        } else { int r; scanf("%d", &r); tra.insert(r); }
    }
    fputs(out.c_str(), stdout);
}
