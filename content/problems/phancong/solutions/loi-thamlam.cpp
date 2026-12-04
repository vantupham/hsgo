// LỜI GIẢI SAI: lần lượt từng người chọn việc rẻ nhất còn trống. Người đầu có thể lấy mất việc mà người sau làm rẻ hơn rất nhiều.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHANCONG.INP", "r", stdin);
    freopen("PHANCONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<vector<long long>> c(n, vector<long long>(n));
    for (auto& r : c) for (auto& x : r) scanf("%lld", &x);
    vector<char> da(n, 0);
    long long t = 0;
    for (int i = 0; i < n; i++) {
        int b = -1;
        for (int j = 0; j < n; j++) if (!da[j] && (b < 0 || c[i][j] < c[i][b])) b = j;
        da[b] = 1; t += c[i][b];
    }
    printf("%lld\n", t);
}
