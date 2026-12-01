// Lõi mạng lưới — lặp lại việc gỡ máy có ít hơn 2 kết nối (bậc 0 hoặc 1) cho tới khi không gỡ được nữa; phần còn lại là
// "lõi" (2-core). Giống Kahn: đẩy mọi máy bậc ≤ 1 vào hàng đợi; gỡ u thì giảm bậc các máy kề còn lại, máy nào vừa tụt xuống
// 1 thì đẩy vào. Mỗi máy và mỗi kết nối xử lý một lần: O(N + M). Kết quả không phụ thuộc thứ tự gỡ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LOIMANG.INP", "r", stdin);
    freopen("LOIMANG.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<vector<int>> ke(n + 1);
    vector<int> bac(n + 1, 0);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); bac[u]++; bac[v]++; }
    vector<char> go(n + 1, 0);
    vector<int> q;
    for (int i = 1; i <= n; i++) if (bac[i] <= 1) { go[i] = 1; q.push_back(i); }
    for (size_t h = 0; h < q.size(); h++)
        for (int v : ke[q[h]]) if (!go[v] && --bac[v] <= 1) { go[v] = 1; q.push_back(v); }
    printf("%d\n", n - (int)q.size());
}
