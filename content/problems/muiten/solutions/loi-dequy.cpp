// LỜI GIẢI SAI: đúng ý tưởng ba trạng thái nhưng viết bằng ĐỆ QUY: giai(u) gọi giai(ô kế tiếp). Đường đi dài tới 10⁶ ô
// làm đệ quy sâu 10⁶ tầng — tràn ngăn xếp.
#include <bits/stdc++.h>
using namespace std;
int R, C;
vector<string> g;
vector<char> tt, thoat;
long long soVong = 0;
int f(int u) { int r = u / C, c = u % C; char ch = g[r][c];
    if (ch == 'L') c--; else if (ch == 'R') c++; else if (ch == 'U') r--; else r++;
    return (r < 0 || r >= R || c < 0 || c >= C) ? -1 : r * C + c; }
int vaoVong = -1;                       // ô đầu vòng vừa phát hiện, -1 nếu không có
bool giai(int u) {
    if (u < 0) return true;
    if (tt[u] == 2) return thoat[u];
    if (tt[u] == 1) { vaoVong = u; return false; }
    tt[u] = 1;
    bool kq = giai(f(u));
    if (vaoVong >= 0) { soVong++; if (vaoVong == u) vaoVong = -1; }
    tt[u] = 2; thoat[u] = kq;
    return kq;
}
int main() {
    freopen("MUITEN.INP", "r", stdin);
    freopen("MUITEN.OUT", "w", stdout);
    scanf("%d %d", &R, &C);
    g.resize(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%1004s", buf); s = buf; }
    int N = R * C;
    tt.assign(N, 0); thoat.assign(N, 0);
    long long soThoat = 0;
    for (int s = 0; s < N; s++) { if (!tt[s]) giai(s); }
    for (int s = 0; s < N; s++) soThoat += thoat[s];
    printf("%lld %lld\n", soThoat, soVong);
}
