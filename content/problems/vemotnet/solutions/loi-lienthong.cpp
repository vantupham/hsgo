// LỜI GIẢI SAI: chỉ đếm số điểm bậc lẻ, quên kiểm tra các đoạn có nằm trong cùng một khối liên thông không. Hai hình vẽ
// rời nhau thì không thể vẽ một nét dù mọi bậc đều chẵn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("VEMOTNET.INP", "r", stdin);
    freopen("VEMOTNET.OUT", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        int n, m; scanf("%d %d", &n, &m);
        vector<int> bac(n + 1, 0);
        for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); bac[u]++; bac[v]++; }
        int le = 0;
        for (int i = 1; i <= n; i++) le += bac[i] % 2;
        printf("%d\n", le == 0 ? 2 : le == 2 ? 1 : 0);
    }
}
