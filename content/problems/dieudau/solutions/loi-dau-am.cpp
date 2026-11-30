// LỜI GIẢI SAI: cho cả a[1] được mang dấu trừ (thử dấu ở N vị trí) — đề bài nói trước a₁ không có dấu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll S, a[25], dem = 0;
char dau[25];
string dauTien = "-1";
void thu(int i, ll gt) {
    if (i == n) {
        if (gt == S && ++dem == 1) { dauTien = ""; for (int j = 0; j < n; j++) { if (j || dau[0] == '-') dauTien += dau[j]; dauTien += to_string(a[j]); } }
        return;
    }
    dau[i] = '+'; thu(i + 1, gt + a[i]);
    dau[i] = '-'; thu(i + 1, gt - a[i]);
}
int main() {
    freopen("DIEUDAU.INP", "r", stdin);
    freopen("DIEUDAU.OUT", "w", stdout);
    scanf("%d %lld", &n, &S);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    thu(0, 0);
    printf("%lld\n%s\n", dem, dauTien.c_str());
}
