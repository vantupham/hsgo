// Subtask 1: thư giãn lặp — quét mọi điều kiện a → b, hk[b] = max(hk[b], hk[a] + 1), tới khi không đổi. Không có chu trình
// thì dừng sau ≤ N lượt; còn thay đổi ở lượt thứ N + 1 nghĩa là có chu trình (-1). O(N · M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOCPHAN.INP", "r", stdin);
    freopen("HOCPHAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<int> ea(m), eb(m), hk(n + 1, 1);
    for (int i = 0; i < m; i++) scanf("%d %d", &ea[i], &eb[i]);
    for (int luot = 1; luot <= n + 1; luot++) {
        bool doi = false;
        for (int i = 0; i < m; i++) if (hk[ea[i]] + 1 > hk[eb[i]]) { hk[eb[i]] = hk[ea[i]] + 1; doi = true; }
        if (!doi) { printf("%d\n", *max_element(hk.begin() + 1, hk.end())); return 0; }
    }
    printf("-1\n");
}
