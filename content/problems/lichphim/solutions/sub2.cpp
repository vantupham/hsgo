// Subtask 2: quy hoạch động O(N²). Sắp theo giờ kết thúc; f[i] = số phim nhiều nhất của một lịch kết thúc bằng phim i
// = 1 + max f[j] với phim j kết thúc không muộn hơn lúc phim i bắt đầu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHPHIM.INP", "r", stdin);
    freopen("LICHPHIM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> p(n);
    for (auto& x : p) scanf("%d %d", &x.second, &x.first);
    sort(p.begin(), p.end());
    vector<int> f(n);
    int best = 0;
    for (int i = 0; i < n; i++) {
        int t = 0;
        for (int j = 0; j < i; j++) if (p[j].first <= p[i].second && f[j] > t) t = f[j];
        f[i] = t + 1; best = max(best, f[i]);
    }
    printf("%d\n", best);
}
