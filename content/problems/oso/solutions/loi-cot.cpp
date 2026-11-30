// LỜI GIẢI SAI: chỉ kiểm tra tổng các hàng, quên tổng các cột.
#include <bits/stdc++.h>
using namespace std;
int R[3], C[3], a[9], b[9], dem = 0, dau[9];
bool dung[10];
void thu(int k) {
    if (k == 9) { if (++dem == 1) memcpy(dau, b, sizeof b); return; }
    for (int v = 1; v <= 9; v++) {
        if (dung[v] || (a[k] && a[k] != v)) continue;
        b[k] = v; dung[v] = true;
        if (k % 3 != 2 || b[k - 2] + b[k - 1] + b[k] == R[k / 3]) thu(k + 1);
        dung[v] = false;
    }
}
int main() {
    freopen("OSO.INP", "r", stdin);
    freopen("OSO.OUT", "w", stdout);
    for (auto& x : R) scanf("%d", &x);
    for (auto& x : C) scanf("%d", &x);
    for (auto& x : a) scanf("%d", &x);
    thu(0);
    printf("%d\n", dem);
    if (dem) for (int i = 0; i < 9; i++) printf("%d%c", dau[i], i % 3 == 2 ? '\n' : ' ');
}
