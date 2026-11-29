// Subtask 1: tìm lần lượt từng ghế từ p trở đi. O(N * M).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GHENGOI.INP", "r", stdin);
    freopen("GHENGOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<char> busy(m + 2, 0);
    for (int i = 0; i < n; i++) {
        int p; scanf("%d", &p);
        int s = p;
        while (s <= m && busy[s]) s++;
        if (s > m) printf("-1\n"); else { busy[s] = 1; printf("%d\n", s); }
    }
}
