// LỜI GIẢI SAI: gán cho mỗi học sinh một nhóm bất kỳ trong 1..K (chỉ cần đủ K nhóm có người) — mỗi cách chia bị đếm K! lần
// với các cách đặt tên nhóm khác nhau, và in ra cả các dãy không ở dạng chuẩn.
#include <bits/stdc++.h>
using namespace std;
int n, k, g[12], cnt[12];
vector<string> kq;
void thu(int i) {
    if (i == n) {
        for (int c = 1; c <= k; c++) if (!cnt[c]) return;
        string s; for (int j = 0; j < n; j++) { if (j) s += ' '; s += to_string(g[j]); }
        kq.push_back(s); return;
    }
    for (int c = 1; c <= k; c++) { g[i] = c; cnt[c]++; thu(i + 1); cnt[c]--; }
}
int main() {
    freopen("CHIANHOM.INP", "r", stdin);
    freopen("CHIANHOM.OUT", "w", stdout);
    scanf("%d %d", &n, &k);
    thu(0);
    printf("%d\n", (int)kq.size());
    for (auto& s : kq) puts(s.c_str());
}
