// LỜI GIẢI SAI: ngăn cách bằng dấu tab thay vì căn lề bằng dấu cách.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGNHAN.INP", "r", stdin);
    freopen("BANGNHAN.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    for (int i = 1; i <= n; i++) { for (int j = 1; j <= m; j++) printf(j == 1 ? "%d" : "\t%d", i * j); printf("\n"); }
}
