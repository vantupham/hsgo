// Subtask 1: mỗi làng mang nhãn = số thứ tự của nó. Lặp: với mỗi con đường (u, v), hai đầu cùng lấy nhãn nhỏ hơn;
// tới khi không còn gì thay đổi. Nhãn có thể chỉ lan được vài làng mỗi lượt: cỡ N lượt × M con đường.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NOILANG.INP", "r", stdin);
    freopen("NOILANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> eu(m), ev(m), lab(n + 1);
    for (int i = 0; i < m; i++) scanf("%d %d", &eu[i], &ev[i]);
    for (int i = 1; i <= n; i++) lab[i] = i;
    bool doi = true;
    while (doi) {
        doi = false;
        for (int i = 0; i < m; i++) {
            int a = lab[eu[i]], b = lab[ev[i]];
            if (a != b) { int x = min(a, b); lab[eu[i]] = lab[ev[i]] = x; doi = true; }
        }
    }
    vector<int> cnt(n + 1, 0);
    int vung = 0, lon = 0;
    for (int i = 1; i <= n; i++) { if (cnt[lab[i]]++ == 0) vung++; lon = max(lon, cnt[lab[i]]); }
    printf("%d %d\n", vung - 1, lon);
}
