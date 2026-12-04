// LỜI GIẢI SAI: chỉ so sánh "mời mọi người ở tầng chẵn" với "mời mọi người ở tầng lẻ". Có thể bỏ liền hai tầng, hoặc chọn khác nhau
// ở các nhánh khác nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TIECNAM.INP", "r", stdin);
    freopen("TIECNAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> w(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &w[i]);
    vector<vector<int>> con(n + 1);
    for (int i = 2; i <= n; i++) { int p; scanf("%d", &p); con[p].push_back(i); }
    vector<int> sau(n + 1, 0), thu = {1};
    long long s[2] = {0, 0};
    for (size_t k = 0; k < thu.size(); k++) { int v = thu[k]; s[sau[v] % 2] += w[v]; for (int c : con[v]) { sau[c] = sau[v] + 1; thu.push_back(c); } }
    printf("%lld\n", max(s[0], s[1]));
}
