// LỜI GIẢI SAI: khi đi xuống trên Fenwick lại nhảy cả khi tổng khối BẰNG k (b[nx] <= k), nên dừng ở vị trí SAU giá trị cần tìm
// mỗi khi số bài có giá trị ≤ p đúng bằng k.
#include <bits/stdc++.h>
using namespace std;
int K; vector<int> b;
void cong(int i, int v) { for (; i <= K; i += i & -i) b[i] += v; }
int thuK(int k) {
    int pos = 0, LOG = 1; while ((1 << LOG) <= K) LOG++;
    for (int j = LOG; j >= 0; j--) {
        int nx = pos + (1 << j);
        if (nx <= K && b[nx] <= k) { pos = nx; k -= b[nx]; }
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
