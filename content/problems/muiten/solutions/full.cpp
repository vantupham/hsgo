// Mũi tên chỉ đường — mỗi ô có đúng một mũi tên, nên đi từ một ô chỉ có một con đường: đồ thị hàm, thêm một "đỉnh" đặc
// biệt là bên ngoài lưới. Từ mỗi ô, viên bi hoặc ra ngoài, hoặc rơi vào một vòng và quay mãi.
// Ba trạng thái: 0 = chưa xét, 1 = đang nằm trên đường đi hiện tại, 2 = đã biết kết quả. Từ ô s chưa xét, đi theo mũi tên,
// ghi lại đường đi, tới khi: ra ngoài (cả đường đi thoát được) / gặp ô trạng thái 2 (cả đường đi có kết quả như ô đó) /
// gặp ô trạng thái 1 (vừa khép một vòng mới: các ô từ ô đó tới cuối đường đi nằm trên vòng; cả đường đi bị kẹt).
// Mỗi ô đi qua đúng một lần: O(R·C), không đệ quy.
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
    vector<char> tt(N, 0), thoat(N, 0);
    vector<int> vt(N), path;
    long long soThoat = 0, soVong = 0;
    for (int s = 0; s < N; s++) {
        if (tt[s]) continue;
        path.clear();
        int u = s;
        while (u >= 0 && tt[u] == 0) { tt[u] = 1; vt[u] = path.size(); path.push_back(u); u = f(u); }
        bool kq;
        if (u < 0) kq = true;
        else if (tt[u] == 2) kq = thoat[u];
        else { kq = false; soVong += (long long)path.size() - vt[u]; }
        for (int x : path) { tt[x] = 2; thoat[x] = kq; soThoat += kq; }
    }
    printf("%lld %lld\n", soThoat, soVong);
}
