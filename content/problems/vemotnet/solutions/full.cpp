// Vẽ một nét — vẽ mọi đoạn thẳng, mỗi đoạn đúng một lần, không nhấc bút = đi một đường Euler qua mọi cạnh.
// Định lý Euler: được khi và chỉ khi (1) mọi cạnh nằm trong CÙNG một thành phần liên thông (các điểm cô lập không tính) và
// (2) số đỉnh bậc lẻ là 0 (khép kín: chu trình Euler) hoặc 2 (đường Euler, bắt đầu và kết thúc ở hai đỉnh lẻ).
// Khuyên (đoạn nối một điểm với chính nó) cộng 2 vào bậc. Mỗi bộ test O(N + M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VEMOTNET.INP", "r", stdin);
    freopen("VEMOTNET.OUT", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        int n, m; scanf("%d %d", &n, &m);
        vector<vector<int>> ke(n + 1);
        vector<int> bac(n + 1, 0);
        for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); bac[u]++; bac[v]++; }
        int le = 0, s = 0;
        for (int i = 1; i <= n; i++) { le += bac[i] % 2; if (bac[i] && !s) s = i; }
        vector<char> tham(n + 1, 0); vector<int> q{s}; tham[s] = 1;
        for (size_t h = 0; h < q.size(); h++) for (int v : ke[q[h]]) if (!tham[v]) { tham[v] = 1; q.push_back(v); }
        bool lienthong = true;
        for (int i = 1; i <= n; i++) if (bac[i] && !tham[i]) lienthong = false;
        printf("%d\n", !lienthong ? 0 : le == 0 ? 2 : le == 2 ? 1 : 0);
    }
}
