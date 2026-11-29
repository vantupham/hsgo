// Subtask 1: bắt đầu mọi bạn 1 quà, lặp lại việc sửa các chỗ vi phạm cho tới khi không còn vi phạm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHATQUA.INP", "r", stdin);
    freopen("PHATQUA.OUT", "w", stdout);
    int n; cin >> n;
    vector<int> s(n); for (auto& v : s) cin >> v;
    vector<long long> g(n, 1);
    bool changed = true;
    while (changed) {
        changed = false;
        for (int i = 0; i < n; i++) {
            if (i > 0 && s[i] > s[i - 1] && g[i] <= g[i - 1]) { g[i] = g[i - 1] + 1; changed = true; }
            if (i + 1 < n && s[i] > s[i + 1] && g[i] <= g[i + 1]) { g[i] = g[i + 1] + 1; changed = true; }
        }
    }
    cout << accumulate(g.begin(), g.end(), 0LL) << "\n";
}
