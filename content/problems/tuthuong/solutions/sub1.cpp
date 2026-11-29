// Subtask 1: với mỗi từ, đếm số lần nó xuất hiện bằng cách so với mọi từ khác. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TUTHUONG.INP", "r", stdin);
    freopen("TUTHUONG.OUT", "w", stdout);
    int n; cin >> n; vector<string> w(n); for (auto& s : w) cin >> s;
    int distinct = 0, best = 0; string bestW;
    for (int i = 0; i < n; i++) {
        bool first = true; int cnt = 0;
        for (int j = 0; j < n; j++) if (w[j] == w[i]) { cnt++; if (j < i) first = false; }
        if (!first) continue;                       // chỉ xét lần xuất hiện đầu tiên của mỗi từ
        distinct++;
        if (cnt > best || (cnt == best && w[i] < bestW)) { best = cnt; bestW = w[i]; }
    }
    cout << distinct << "\n" << bestW << " " << best << "\n";
}
