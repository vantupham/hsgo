// Nhóm bạn — "1 u v": u và v kết bạn (hai nhóm hợp thành một); "2 u v": u và v có cùng nhóm không; "3 u": nhóm của u có mấy người.
// Hợp nhất các tập rời nhau (DSU): mỗi nhóm là một cây, gốc là đại diện. goc(u) đi lên tới gốc và nén đường đi (gán cha của mọi
// đỉnh đi qua thành gốc); hợp nhất thì gắn gốc của cây nhỏ vào gốc của cây lớn và cộng kích thước — chỉ khi hai gốc khác nhau.
// Mỗi thao tác gần như O(1).
#include <bits/stdc++.h>
using namespace std;
vector<int> cha, sz;
int goc(int u) {
    int r = u; while (cha[r] != r) r = cha[r];
    while (cha[u] != r) { int t = cha[u]; cha[u] = r; u = t; }
    return r;
}
int main() {
    freopen("NHOMBAN.INP", "r", stdin);
    freopen("NHOMBAN.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    cha.resize(n + 1); sz.assign(n + 1, 1);
    for (int i = 1; i <= n; i++) cha[i] = i;
    string out;
    while (q--) {
        int loai, u; scanf("%d %d", &loai, &u);
        if (loai == 1) {
            int v; scanf("%d", &v);
            int a = goc(u), b = goc(v);
            if (a != b) { if (sz[a] < sz[b]) swap(a, b); cha[b] = a; sz[a] += sz[b]; }
        } else if (loai == 2) {
            int v; scanf("%d", &v);
            out += goc(u) == goc(v) ? "1\n" : "0\n";
        } else { out += to_string(sz[goc(u)]); out += '\n'; }
    }
    fputs(out.c_str(), stdout);
}
