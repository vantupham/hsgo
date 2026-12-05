// Lưu số cây từng ô trong mảng hai chiều; mỗi câu hỏi cộng mọi ô trong hình chữ nhật: O(R · C) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("LUOICAY.INP", "r", stdin);
    freopen("LUOICAY.OUT", "w", stdout);
    int R, C, q; scanf("%d %d %d", &R, &C, &q);
    vector<vector<ll>> a(R + 1, vector<ll>(C + 1, 0));
    while (q--) {
        int loai; scanf("%d", &loai);
        if (loai == 1) { int x, y; ll v; scanf("%d %d %lld", &x, &y, &v); a[x][y] += v; }
        else {
            int x1, y1, x2, y2; scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
            ll s = 0;
            for (int i = x1; i <= x2; i++) for (int j = y1; j <= y2; j++) s += a[i][j];
            printf("%lld\n", s);
        }
    }
}
