// Subtask 1: sau mỗi lần thả, kiểm tra mọi cột; nếu đầy thì trừ 1 ở mọi cột. O(N * W).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPKHOI.INP", "r", stdin);
    freopen("XEPKHOI.OUT", "w", stdout);
    int w, n; cin >> w >> n;
    vector<int> h(w + 1, 0);
    int cleared = 0;
    for (int i = 0; i < n; i++) {
        int c; cin >> c; h[c]++;
        bool full = true;
        for (int j = 1; j <= w; j++) if (h[j] == 0) { full = false; break; }
        if (full) { cleared++; for (int j = 1; j <= w; j++) h[j]--; }
    }
    cout << cleared << "\n";
    for (int c = 1; c <= w; c++) cout << h[c] << (c == w ? '\n' : ' ');
}
