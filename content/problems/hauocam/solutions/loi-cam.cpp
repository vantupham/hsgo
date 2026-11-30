// LỜI GIẢI SAI: quên kiểm tra ô hỏng '#' — đếm cả các cách đặt quân lên ô không dùng được.
#include <bits/stdc++.h>
using namespace std;
int n; long long dem = 0;
char g[14][16];
bool cot[14], cheo1[25], cheo2[25];
void thu(int i) {
    if (i == n) { dem++; return; }
    for (int j = 0; j < n; j++) {
        if (cot[j] || cheo1[i + j] || cheo2[i - j + n - 1]) continue;
        cot[j] = cheo1[i + j] = cheo2[i - j + n - 1] = true;
        thu(i + 1);
        cot[j] = cheo1[i + j] = cheo2[i - j + n - 1] = false;
    }
}
int main() {
    freopen("HAUOCAM.INP", "r", stdin);
    freopen("HAUOCAM.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%s", g[i]);
    thu(0);
    printf("%lld\n", dem);
}
