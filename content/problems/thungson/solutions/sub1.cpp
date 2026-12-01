// Subtask 1: loang bằng DFS đệ quy — gọn, nhưng vùng lớn (cỡ 10⁶ ô) làm đệ quy quá sâu. Dùng mảng đánh dấu riêng.
#include <bits/stdc++.h>
using namespace std;
int R, C;
vector<string> g;
vector<int> dau_;
int t;
char cu, moi;
void to(int r, int c) {
    if (r < 0 || r >= R || c < 0 || c >= C || g[r][c] != cu || dau_[r * C + c] == t) return;
    dau_[r * C + c] = t; g[r][c] = moi;
    to(r + 1, c); to(r - 1, c); to(r, c + 1); to(r, c - 1);
}
int main() {
    freopen("THUNGSON.INP", "r", stdin);
    freopen("THUNGSON.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    g.resize(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int Q; scanf("%d", &Q);
    dau_.assign(R * C, 0);
    for (t = 1; t <= Q; t++) {
        int r0, c0, k; scanf("%d %d %d", &r0, &c0, &k); r0--; c0--;
        cu = g[r0][c0]; moi = '0' + k;
        to(r0, c0);
    }
    string out;
    for (auto& s : g) { out += s; out += '\n'; }
    fputs(out.c_str(), stdout);
}
