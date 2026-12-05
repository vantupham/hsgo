// LỜI GIẢI SAI: coi các điểm trùng nhau là một (chỉ đánh dấu giá trị có mặt hay không), như dùng set thay cho multiset.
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
    vector<int> dem(K + 1, 0);
    for (int i = 0; i < q; i++) {
        if (loai[i] == 1) { int p = nen(x[i]); if (dem[p]++ == 0) cong(p, 1); }
        else if (loai[i] == 2) { int p = nen(x[i]); if (--dem[p] == 0) cong(p, -1); }
        else { int p = thuK(x[i]); out += to_string(p <= (int)gt.size() ? gt[p - 1] : -1); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
