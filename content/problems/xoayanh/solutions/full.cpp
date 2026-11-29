// Xoay ảnh — mọi dãy thao tác xoay/lật đều tương đương MỘT trong 8 phép: lật ngang f lần (0/1) rồi xoay phải k lần.
// Gộp: R: k+1;  L: k+3;  H (lật ngang): H∘Rot^k = Rot^(-k)∘H  => (k, f) -> (-k, f^1);
//      V (lật dọc) = Rot^2∘H  => (k, f) -> (2 - k, f^1).   Cuối cùng chỉ áp dụng tối đa 1 lần lật + 3 lần xoay.
#include <bits/stdc++.h>
using namespace std;
vector<string> rotR(const vector<string>& a) {            // xoay phải 90°: ô (i, j) -> (j, R-1-i)
    int r = a.size(), c = a[0].size();
    vector<string> b(c, string(r, ' '));
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) b[j][r - 1 - i] = a[i][j];
    return b;
}
int main() {
    freopen("XOAYANH.INP", "r", stdin);
    freopen("XOAYANH.OUT", "w", stdout);
    int r, c; scanf("%d %d", &r, &c);
    vector<string> a(r);
    static char buf[1000005];
    for (auto& s : a) { scanf("%s", buf); s = buf; }
    scanf("%s", buf);
    int k = 0, f = 0;
    for (char* p = buf; *p; p++) {
        if (*p == 'R') k = (k + 1) % 4;
        else if (*p == 'L') k = (k + 3) % 4;
        else if (*p == 'H') { k = (4 - k) % 4; f ^= 1; }
        else { k = (6 - k) % 4; f ^= 1; }                   // V
    }
    if (f) for (auto& s : a) reverse(s.begin(), s.end());   // lật ngang trước
    for (int t = 0; t < k; t++) a = rotR(a);                 // rồi xoay phải k lần
    for (auto& s : a) puts(s.c_str());
}
