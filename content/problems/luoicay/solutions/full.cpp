// Lưới cây — vườn ươm R×C ô; "1 x y v": trồng thêm v cây ở ô (x, y); "2 x1 y1 x2 y2": tổng số cây trong hình chữ nhật.
// Cây Fenwick hai chiều: b[x][y] quản lý khối ô theo cả hai chiều như Fenwick một chiều. Cộng: hai vòng lặp lồng nhau x += x & −x,
// y += y & −y (vòng trong phải bắt đầu lại từ y cho mỗi x). S(x, y) = tổng hình chữ nhật (1, 1)–(x, y). Hình chữ nhật bất kỳ
// = S(x2, y2) − S(x1 − 1, y2) − S(x2, y1 − 1) + S(x1 − 1, y1 − 1). Mỗi thao tác O(log R · log C).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int R, C; vector<vector<ll>> b;
void cong(int x, int y, ll v) {
    for (int i = x; i <= R; i += i & -i)
        for (int j = y; j <= C; j += j & -j) b[i][j] += v;
}
ll S(int x, int y) {
    ll s = 0;
    for (int i = x; i > 0; i -= i & -i)
        for (int j = y; j > 0; j -= j & -j) s += b[i][j];
    return s;
}
int main() {
    freopen("LUOICAY.INP", "r", stdin);
    freopen("LUOICAY.OUT", "w", stdout);
    int q; scanf("%d %d %d", &R, &C, &q);
    b.assign(R + 1, vector<ll>(C + 1, 0));
    string out;
    while (q--) {
        int loai; scanf("%d", &loai);
        if (loai == 1) { int x, y; ll v; scanf("%d %d %lld", &x, &y, &v); cong(x, y, v); }
        else {
            int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
            out += to_string(S(x2, y2) - S(x1 - 1, y2) - S(x2, y1 - 1) + S(x1 - 1, y1 - 1)); out += '\n';
        }
    }
    fputs(out.c_str(), stdout);
}
