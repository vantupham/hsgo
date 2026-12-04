// LỜI GIẢI SAI: lặp lại: chọn cặp (người, việc) rẻ nhất trong cả bảng mà người và việc còn trống. Vẫn là tham lam, vẫn sai.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHANCONG.INP", "r", stdin);
    freopen("PHANCONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<long long>> c(n, vector<long long>(n));
    for (auto& r : c) for (auto& x : r) scanf("%lld", &x);
    vector<char> nguoi(n, 0), viec(n, 0);
    long long t = 0;
    for (int k = 0; k < n; k++) {
        int bi = -1, bj = -1;
        for (int i = 0; i < n; i++) if (!nguoi[i]) for (int j = 0; j < n; j++) if (!viec[j] && (bi < 0 || c[i][j] < c[bi][bj])) { bi = i; bj = j; }
        nguoi[bi] = viec[bj] = 1; t += c[bi][bj];
    }
    printf("%lld\n", t);
}
