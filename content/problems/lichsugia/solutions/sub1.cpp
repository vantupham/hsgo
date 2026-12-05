// Lưu các mốc (thời điểm, giá) trong vector không sắp xếp. Cập nhật: tìm tuần tự mốc trùng thời điểm để ghi đè;
// truy vấn: duyệt hết các mốc, lấy mốc có thời điểm lớn nhất ≤ t. Mỗi thao tác O(Q), cả bài O(Q²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHSUGIA.INP", "r", stdin);
    freopen("LICHSUGIA.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<pair<int, int>> ds;
    for (int k = 0; k < q; k++) {
        int loai, t; scanf("%d %d", &loai, &t);
        if (loai == 1) {
            int v; scanf("%d", &v);
            bool co = false;
            for (auto& p : ds) if (p.first == t) { p.second = v; co = true; break; }
            if (!co) ds.push_back({t, v});
        } else {
            int tot = -1, gia = 0;
            for (auto& p : ds) if (p.first <= t && p.first > tot) { tot = p.first; gia = p.second; }
            printf("%d\n", gia);
        }
    }
}
