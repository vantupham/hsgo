// Subtask 1: thử mọi tập hộp (N ≤ 15); sắp theo w, kiểm tra từng cặp liên tiếp lồng được.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LONNHAU.INP", "r", stdin);
    freopen("LONNHAU.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> b(n);
    for (auto& x : b) scanf("%d %d", &x.first, &x.second);
    sort(b.begin(), b.end());
    int best = 0;
    for (long long m = 1; m < (1LL << n); m++) {
        int k = 0; bool ok = true; pair<int, int> tr = {INT_MIN, INT_MIN};
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { if (!(tr.first < b[i].first && tr.second < b[i].second)) ok = false; tr = b[i]; k++; }
        if (ok) best = max(best, k);
    }
    printf("%d\n", best);
}
