// LỜI GIẢI SAI: chỉ đánh dấu một hướng đường chéo (i + j), quên hướng còn lại (i − j) — hai quân có thể ăn nhau theo đường "\".
#include <bits/stdc++.h>
using namespace std;
int n; long long dem = 0;
char g[14][16];
bool cot[14], cheo1[25];
void thu(int i) {
    if (i == n) { dem++; return; }
    for (int j = 0; j < n; j++) {
        if (g[i][j] == '#' || cot[j] || cheo1[i + j]) continue;
        cot[j] = cheo1[i + j] = true;
        thu(i + 1);
        cot[j] = cheo1[i + j] = false;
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
