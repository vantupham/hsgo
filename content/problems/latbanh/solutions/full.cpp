// Lật bánh — tìm kiếm sâu dần (IDDFS): thử giới hạn d = 0, 1, 2, … ; với mỗi d, DFS thử mọi cách lật nhưng không quá d lần.
// Giới hạn d đầu tiên tìm được lời giải chính là số lần lật ít nhất (giống BFS nhưng chỉ tốn bộ nhớ O(N)).
// Cận dưới để cắt nhánh: một "chỗ gãy" là hai bánh kề nhau có kích thước chênh khác 1 (tính cả bánh đáy với "đĩa" N + 1).
// Mỗi lần lật chỉ thay đổi đúng một cặp kề nhau (tại chỗ luồn xẻng), nên sửa được tối đa một chỗ gãy:
// cần ít nhất (số chỗ gãy) lần lật nữa. Nếu số lần đã lật + số chỗ gãy > d thì cắt. Không lật lại ngay đúng chỗ vừa lật.
#include <bits/stdc++.h>
using namespace std;
int n, a[12];
int gay() {
    int g = 0;
    for (int i = 0; i + 1 < n; i++) if (abs(a[i] - a[i + 1]) != 1) g++;
    if (a[n - 1] != n) g++;
    return g;
}
bool dfs(int daLat, int gioiHan, int truoc) {
    int h = gay();
    if (h == 0) return true;
    if (daLat + h > gioiHan) return false;
    for (int k = 2; k <= n; k++) {
        if (k == truoc) continue;                       // lật lại đúng chỗ vừa lật là vô ích
        reverse(a, a + k);
        if (dfs(daLat + 1, gioiHan, k)) return true;
        reverse(a, a + k);
    }
    return false;
}
int main() {
    freopen("LATBANH.INP", "r", stdin);
    freopen("LATBANH.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
    int b[12]; memcpy(b, a, sizeof a);
    int d = 0;
    while (true) { memcpy(a, b, sizeof a); if (dfs(0, d, -1)) break; d++; }
    printf("%d\n", d);
}
