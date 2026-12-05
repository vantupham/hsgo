// LỜI GIẢI SAI: trong hàm cộng, biến chạy của vòng trong (theo cột) không được đặt lại cho mỗi hàng x — chỉ hàng đầu tiên được
// cập nhật đủ các cột, các hàng sau bỏ sót.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int R, C; vector<vector<ll>> b;
void cong(int x, int y, ll v) {
    int j = y;
    for (int i = x; i <= R; i += i & -i)
        for (; j <= C; j += j & -j) b[i][j] += v;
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
