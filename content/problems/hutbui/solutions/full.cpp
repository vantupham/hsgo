// Robot hút bụi — trạng thái (hàng, cột, hướng) có tối đa 4RC giá trị, nên sau tối đa 4RC bước sẽ lặp lại.
// Ghi thời điểm đầu tiên gặp mỗi trạng thái; gặp lại thì biết chu kỳ L và chỉ đi thêm (K - t) mod L bước.
// Mọi ô robot từng đi qua đều nằm trong đoạn trước khi lặp lại, nên đếm ô trong lúc mô phỏng là đủ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HUTBUI.INP", "r", stdin);
    freopen("HUTBUI.OUT", "w", stdout);
    int R, C; ll K; scanf("%d %d %lld", &R, &C, &K);
    int r, c; char dch; scanf("%d %d %c", &r, &c, &dch); r--; c--;
    vector<string> g(R);
    static char buf[1005];
    for (auto& s : g) { scanf("%s", buf); s = buf; }
    const char* DN = "NESW";
    const int dr[4] = {-1, 0, 1, 0}, dc[4] = {0, 1, 0, -1};
    int d = strchr(DN, dch) - DN;
    vector<ll> first((size_t)R * C * 4, -1);
    vector<char> seen((size_t)R * C, 0);
    ll cleaned = 1; seen[(size_t)r * C + c] = 1;
    auto step = [&]() {
        int x = r + dr[d], y = c + dc[d];
        if (x >= 0 && x < R && y >= 0 && y < C && g[x][y] != '#') { r = x; c = y; }
        else d = (d + 1) % 4;
    };
    ll t = 0;
    while (t < K) {
        size_t id = ((size_t)r * C + c) * 4 + d;
        if (first[id] != -1) {                               // trạng thái lặp lại: bỏ qua các chu kỳ trọn vẹn
            ll L = t - first[id];
            ll rem = (K - t) % L;
            while (rem--) step();
            break;
        }
        first[id] = t;
        step(); t++;
        if (!seen[(size_t)r * C + c]) { seen[(size_t)r * C + c] = 1; cleaned++; }
    }
    printf("%d %d %c %lld\n", r + 1, c + 1, DN[d], cleaned);
}
