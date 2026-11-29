// Robot kho hàng — lời giải đầy đủ: quy hoạch động NGƯỢC trên tập ô, dùng bitset.
// S_k = tập ô mà robot đứng ở đó TRƯỚC lệnh k+1 vẫn có thể đi hết các lệnh còn lại.
// S_M = mọi ô trống; S_{k-1} = { ô trống c : tồn tại hướng d hợp với lệnh k, c + d thuộc S_k }.
// Bit j của hàng r ứng với cột j. O(M * R * C / 64).
#include <bits/stdc++.h>
using namespace std;
const int W = 512;
int main() {
    freopen("ROBOTKHO.INP", "r", stdin);
    freopen("ROBOTKHO.OUT", "w", stdout);
    int R, C, M;
    scanf("%d %d %d", &R, &C, &M);
    vector<bitset<W>> freeRow(R), cur(R), nxt(R);
    static char line[1024];
    for (int r = 0; r < R; r++) {
        scanf("%s", line);
        for (int c = 0; c < C; c++) if (line[c] == '.') freeRow[r][c] = 1;
    }
    vector<char> cmd(M + 1);
    scanf("%s", cmd.data());
    cur = freeRow;
    for (int k = M - 1; k >= 0; k--) {
        char ch = cmd[k];
        for (int r = 0; r < R; r++) {
            bitset<W> b;
            if (ch == 'R' || ch == '*') b |= cur[r] >> 1;              // từ cột c sang c+1
            if (ch == 'L' || ch == '*') b |= cur[r] << 1;              // từ cột c sang c-1
            if ((ch == 'D' || ch == '*') && r + 1 < R) b |= cur[r + 1]; // xuống hàng r+1
            if ((ch == 'U' || ch == '*') && r > 0) b |= cur[r - 1];     // lên hàng r-1
            nxt[r] = b & freeRow[r];
        }
        swap(cur, nxt);
    }
    long long ans = 0;
    for (int r = 0; r < R; r++) ans += cur[r].count();
    printf("%lld\n", ans);
}
