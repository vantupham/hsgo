// Subtask 1: với mỗi ngày, dò sang phải tới ngày ấm hơn đầu tiên — O(N²) khi nhiệt độ giảm dần.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NGAYAMHON.INP", "r", stdin);
    freopen("NGAYAMHON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> t(n);
    for (auto& x : t) scanf("%d", &x);
    for (int i = 0; i < n; i++) {
        int k = 0;
        for (int j = i + 1; j < n; j++) if (t[j] > t[i]) { k = j - i; break; }
        printf("%d%c", k, i + 1 == n ? '\n' : ' ');
    }
}
