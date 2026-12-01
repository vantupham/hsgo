// LỜI GIẢI SAI: chỉ dùng HAI trạng thái (chưa thăm / đã thăm). Gặp ô đã thăm thì coi như vừa khép một vòng — nhưng ô đó
// có thể thuộc một đường đi CŨ đã thoát ra ngoài, không phải vòng mới.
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
    vector<char> tham(N, 0);
    vector<int> vt(N), path;
    long long soThoat = 0, soVong = 0;
    for (int s = 0; s < N; s++) {
        if (tham[s]) continue;
        path.clear();
        int u = s;
        while (u >= 0 && !tham[u]) { tham[u] = 1; vt[u] = path.size(); path.push_back(u); u = f(u); }
        if (u < 0) soThoat += path.size();
        else if (vt[u] < (int)path.size() && path[vt[u]] == u) soVong += (long long)path.size() - vt[u];
    }
    printf("%lld %lld\n", soThoat, soVong);
}
