// Subtask 1: thả bi riêng ở từng ô, đi tối đa R·C bước. Ra ngoài thì ô đó thoát được. Ô nằm trên vòng nếu đi từ nó
// quay lại được chính nó trong ≤ R·C bước. O((R·C)²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUITEN.INP", "r", stdin);
    freopen("MUITEN.OUT", "w", stdout);
    int R, C; scanf("%d %d", &R, &C);
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    // ô kế tiếp theo mũi tên, -1 nếu ra khỏi lưới
    auto f = [&](int u) { int r = u / C, c = u % C; char ch = g[r][c];
        if (ch == 'L') c--; else if (ch == 'R') c++; else if (ch == 'U') r--; else r++;
        return (r < 0 || r >= R || c < 0 || c >= C) ? -1 : r * C + c; };
    int N = R * C;
    long long soThoat = 0, soVong = 0;
    for (int s = 0; s < N; s++) {
        int u = s; bool vong = false;
        for (int k = 0; k < N && u >= 0; k++) { u = f(u); if (u == s) { vong = true; break; } }
        if (u < 0) soThoat++;
        if (vong) soVong++;
    }
    printf("%lld %lld\n", soThoat, soVong);
}
