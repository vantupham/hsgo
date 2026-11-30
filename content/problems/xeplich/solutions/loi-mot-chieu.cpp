// LỜI GIẢI SAI: lưu cạnh một chiều (chỉ ke[u] nhận v) — khi tô môn i chỉ thấy những môn kề được ghi ở ke[i],
// bỏ sót xung đột với môn j < i mà cạnh được ghi là (j, i).
#include <bits/stdc++.h>
using namespace std;
int n, m, K, mau[20];
vector<int> ke[20];
bool tim(int i, int daDung) {
    if (i == n) return true;
    for (int c = 1; c <= min(K, daDung + 1); c++) {
        bool ok = true;
        for (int j : ke[i]) if (mau[j] == c) { ok = false; break; }
        if (!ok) continue;
        mau[i] = c;
        if (tim(i + 1, max(daDung, c))) return true;
        mau[i] = 0;
    }
    return false;
}
int main() {
    freopen("XEPLICH.INP", "r", stdin);
    freopen("XEPLICH.OUT", "w", stdout);
    scanf("%d %d", &n, &m);
    for (int k = 0; k < m; k++) { int u, v; scanf("%d %d", &u, &v); u--; v--; ke[u].push_back(v); }
    for (K = 1; ; K++) { memset(mau, 0, sizeof mau); if (tim(0, 0)) break; }
    printf("%d\n", K);
}
