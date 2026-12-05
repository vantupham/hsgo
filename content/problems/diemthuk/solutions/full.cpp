// Điểm thứ k — "1 x": thêm một bài thi được x điểm; "2 x": huỷ một bài thi có x điểm (chắc chắn đang có); "3 k": điểm nhỏ thứ k
// trong các bài đang có (tính cả các điểm trùng nhau).
// Đọc hết thao tác, nén các giá trị x về 1..K. Cây Fenwick đếm số bài theo từng giá trị nén. Tìm giá trị nhỏ nhất p có
// (số bài có giá trị ≤ p) ≥ k bằng cách đi xuống trên Fenwick: thử các bước 2^j giảm dần, nhảy tới pos + 2^j nếu tổng của khối đó
// còn NHỎ HƠN k (khi đó trừ k đi). Kết thúc, đáp án ở pos + 1. Mỗi thao tác O(log K).
#include <bits/stdc++.h>
using namespace std;
int K; vector<int> b;
void cong(int i, int v) { for (; i <= K; i += i & -i) b[i] += v; }
int thuK(int k) {
    int pos = 0, LOG = 1; while ((1 << LOG) <= K) LOG++;
    for (int j = LOG; j >= 0; j--) {
        int nx = pos + (1 << j);
        if (nx <= K && b[nx] < k) { pos = nx; k -= b[nx]; }
    }
    return pos + 1;
}
int main() {
    freopen("DIEMTHUK.INP", "r", stdin);
    freopen("DIEMTHUK.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<int> loai(q), x(q);
    vector<int> gt;
    for (int i = 0; i < q; i++) { scanf("%d %d", &loai[i], &x[i]); if (loai[i] != 3) gt.push_back(x[i]); }
    sort(gt.begin(), gt.end()); gt.erase(unique(gt.begin(), gt.end()), gt.end());
    K = max(1, (int)gt.size()); b.assign(K + 1, 0);
    auto nen = [&](int v) { return int(lower_bound(gt.begin(), gt.end(), v) - gt.begin()) + 1; };
    string out;
    for (int i = 0; i < q; i++) {
        if (loai[i] == 1) cong(nen(x[i]), 1);
        else if (loai[i] == 2) cong(nen(x[i]), -1);
        else { out += to_string(gt[thuK(x[i]) - 1]); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
