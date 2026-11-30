// Subtask 1: duyệt mọi tập con 2^N bằng mặt nạ, kiểm tra không có cặp không hợp nhau, giữ tập lớn nhất (nhỏ nhất theo từ điển
// khi bằng nhau). O(2^N · N) — không dùng được khi N = 35.
#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long u64;
int main() {
    freopen("MOIKHACH.INP", "r", stdin);
    freopen("MOIKHACH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<u64> ke(n, 0);
    for (int k = 0; k < m; k++) { int u, v; scanf("%d %d", &u, &v); u--; v--; ke[u] |= 1ULL << v; ke[v] |= 1ULL << u; }
    int best = -1; vector<int> bestV;
    for (u64 s = 0; s < (1ULL << n); s++) {
        bool ok = true;
        for (int i = 0; i < n && ok; i++) if ((s >> i & 1) && (ke[i] & s)) ok = false;
        if (!ok) continue;
        int c = __builtin_popcountll(s);
        if (c < best) continue;
        vector<int> v; for (int i = 0; i < n; i++) if (s >> i & 1) v.push_back(i + 1);
        if (c > best || v < bestV) { best = c; bestV = v; }
    }
    printf("%d\n", best);
    for (size_t i = 0; i < bestV.size(); i++) printf(i ? " %d" : "%d", bestV[i]);
    printf("\n");
}
