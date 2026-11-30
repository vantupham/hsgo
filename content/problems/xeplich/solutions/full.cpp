// Xếp lịch thi — mỗi môn là một đỉnh, hai môn có chung thí sinh nối bằng một cạnh; cần số màu (ca thi) ít nhất để hai đỉnh kề nhau
// khác màu. Thử K = 1, 2, … và với mỗi K hỏi "tô được bằng K màu không?" bằng quay lui: tô lần lượt môn 1, 2, …, mỗi môn thử
// các màu chưa bị môn kề (đã tô) dùng. K đầu tiên tô được là đáp án.
// Cắt nhánh đối xứng: các màu chưa dùng đều như nhau, nên môn i chỉ thử màu ≤ (số màu đã dùng) + 1.
// Danh sách kề lưu CẢ HAI chiều: khi tô môn i phải xét mọi môn kề với i đã tô trước đó.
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
    for (int k = 0; k < m; k++) { int u, v; scanf("%d %d", &u, &v); u--; v--; ke[u].push_back(v); ke[v].push_back(u); }
    for (K = 1; ; K++) {
        memset(mau, 0, sizeof mau);
        if (tim(0, 0)) break;
    }
    printf("%d\n", K);
}
