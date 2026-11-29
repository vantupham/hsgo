// Bảng nhân — mọi số căn phải theo độ rộng w = số chữ số của N*M (số lớn nhất trong bảng).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGNHAN.INP", "r", stdin);
    freopen("BANGNHAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    int w = to_string((long long)n * m).size();
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) printf(j == 1 ? "%*d" : " %*d", w, i * j);   // %*d: độ rộng lấy từ đối số
        printf("\n");
    }
}
