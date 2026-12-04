// Subtask 1: thử mọi đường đi bằng đệ quy (R, C ≤ 10): tối đa C(18, 9) = 48620 đường.
#include <bits/stdc++.h>
using namespace std;
int R, C; vector<vector<long long>> a;
long long best = -1;
void di(int i, int j, long long t) {
    if (a[i][j] < 0) return;
    t += a[i][j];
    if (i == R - 1 && j == C - 1) { best = max(best, t); return; }
    if (i + 1 < R) di(i + 1, j, t);
    if (j + 1 < C) di(i, j + 1, t);
}
int main() {
    freopen("DUONGLUOI.INP", "r", stdin);
    freopen("DUONGLUOI.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    a.assign(R, vector<long long>(C));
    for (auto& r : a) for (auto& x : r) scanf("%lld", &x);
    di(0, 0, 0);
    printf("%lld\n", best);
}
