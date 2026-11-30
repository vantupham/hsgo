// LỜI GIẢI SAI: dạng chuẩn đúng nhưng quên điều kiện "đúng K nhóm" — in cả các cách chỉ dùng ít hơn K nhóm.
#include <bits/stdc++.h>
using namespace std;
int n, k, g[12];
vector<string> kq;
void thu(int i, int moi) {
    if (i == n) { string s; for (int j = 0; j < n; j++) { if (j) s += ' '; s += to_string(g[j]); } kq.push_back(s); return; }
    for (int c = 1; c <= min(k, moi + 1); c++) { g[i] = c; thu(i + 1, max(moi, c)); }
}
int main() {
    freopen("CHIANHOM.INP", "r", stdin);
    freopen("CHIANHOM.OUT", "w", stdout);
    scanf("%d %d", &n, &k);
    thu(0, 0);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
