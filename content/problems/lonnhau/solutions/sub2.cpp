// Subtask 2: sắp theo w; f[i] = 1 + max f[j] với w_j < w_i và h_j < h_i. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LONNHAU.INP", "r", stdin);
    freopen("LONNHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> b(n);
    for (auto& x : b) scanf("%d %d", &x.first, &x.second);
    sort(b.begin(), b.end());
    vector<int> f(n);
    int best = 0;
    for (int i = 0; i < n; i++) {
        int t = 0;
        for (int j = 0; j < i; j++) if (b[j].first < b[i].first && b[j].second < b[i].second && f[j] > t) t = f[j];
        f[i] = t + 1; best = max(best, f[i]);
    }
    printf("%d\n", best);
}
