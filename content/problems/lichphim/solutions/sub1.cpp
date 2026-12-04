// Subtask 1: thử mọi tập con (N ≤ 15), sắp các phim đã chọn theo giờ bắt đầu và kiểm tra từng cặp liền nhau. O(2^N · N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHPHIM.INP", "r", stdin);
    freopen("LICHPHIM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> s(n), e(n);
    for (int i = 0; i < n; i++) scanf("%d %d", &s[i], &e[i]);
    int best = 0;
    for (long long m = 0; m < (1LL << n); m++) {
        vector<pair<int, int>> v;
        for (int i = 0; i < n; i++) if (m >> i & 1) v.push_back({s[i], e[i]});
        sort(v.begin(), v.end());
        bool ok = true;
        for (size_t i = 1; i < v.size(); i++) if (v[i].first < v[i - 1].second) ok = false;
        if (ok) best = max(best, (int)v.size());
    }
    printf("%d\n", best);
}
