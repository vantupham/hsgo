// Lưu các cặp (mã, số phiếu) trong vector; mỗi phiếu tìm tuần tự mã đó, rồi duyệt lại cả danh sách để tìm bài dẫn đầu. O(N) mỗi phiếu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BINHCHON.INP", "r", stdin);
    freopen("BINHCHON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<int, int>> ds;                       // (mã, số phiếu)
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        bool co = false;
        for (auto& p : ds) if (p.first == x) { p.second++; co = true; break; }
        if (!co) ds.push_back({x, 1});
        int dau = ds[0].first, d = ds[0].second;
        for (auto& p : ds) if (p.second > d || (p.second == d && p.first < dau)) { dau = p.first; d = p.second; }
        printf("%d\n", dau);
    }
}
