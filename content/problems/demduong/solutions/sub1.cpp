// Subtask 1: đệ quy đi thử mọi đường (R, C ≤ 10), không ghi nhớ.
#include <bits/stdc++.h>
using namespace std;
int R, C; vector<string> g;
long long di(int i, int j) {
    if (i >= R || j >= C || g[i][j] == '#') return 0;
    if (i == R - 1 && j == C - 1) return 1;
    return di(i + 1, j) + di(i, j + 1);
}
int main() {
    freopen("DEMDUONG.INP", "r", stdin);
    freopen("DEMDUONG.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    g.resize(R);
    static char row[2005];
    for (auto& s : g) { scanf("%2004s", row); s = row; }
    printf("%lld\n", di(0, 0) % 1000000007);
}
