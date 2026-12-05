// Subtask 1: mảng đánh dấu phòng có khách; mỗi khách đến quét từ phòng 1 tìm phòng trống đầu tiên. O(Q²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHONGTRONG.INP", "r", stdin);
    freopen("PHONGTRONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<char> co(q + 2, 0);
    while (q--) {
        char c; scanf(" %c", &c);
        if (c == '+') { int p = 1; while (co[p]) p++; co[p] = 1; printf("%d\n", p); }
        else { int r; scanf("%d", &r); co[r] = 0; }
    }
}
