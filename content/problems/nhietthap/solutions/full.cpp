// Nhiệt độ thấp nhất — N trạm đo; "1 i v": số đo trạm i ĐỔI thành v; "2 l r": số đo thấp nhất của các trạm l..r.
// Cây phân đoạn (dạng mảng, từ dưới lên): lá ở vị trí size + i, nút trong t[x] = min(t[2x], t[2x+1]). Sửa: đổi lá rồi cập nhật
// mọi tổ tiên. Hỏi [l, r]: hai con trỏ đi lên từ hai lá. Mỗi thao tác O(log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NHIETTHAP.INP", "r", stdin);
    freopen("NHIETTHAP.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    int sz = 1; while (sz < n) sz *= 2;
    vector<int> t(2 * sz, INT_MAX);
    for (int i = 0; i < n; i++) scanf("%d", &t[sz + i]);
    for (int x = sz - 1; x >= 1; x--) t[x] = min(t[2 * x], t[2 * x + 1]);
    string out;
    while (q--) {
        int k, a, b; scanf("%d %d %d", &k, &a, &b);
        if (k == 1) { int x = sz + a - 1; t[x] = b; for (x /= 2; x >= 1; x /= 2) t[x] = min(t[2 * x], t[2 * x + 1]); }
        else {
            int m = INT_MAX;
            for (int l = a - 1 + sz, r = b - 1 + sz + 1; l < r; l /= 2, r /= 2) {   // nửa mở [l, r)
                if (l & 1) m = min(m, t[l++]);
                if (r & 1) m = min(m, t[--r]);
            }
            out += to_string(m); out += '\n';
        }
    }
    fputs(out.c_str(), stdout);
}
