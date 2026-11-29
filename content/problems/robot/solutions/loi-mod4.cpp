// LỜI GIẢI SAI: luôn chỉ chạy K mod 4 lần (sai khi hướng cuối không đổi).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("ROBOT.INP", "r", stdin);
    freopen("ROBOT.OUT", "w", stdout);
    string s; long long k; cin >> s >> k;
    const int DX[4] = {0, 1, 0, -1}, DY[4] = {1, 0, -1, 0};
    long long x = 0, y = 0; int d = 0;
    for (long long t = 0; t < k % 4; t++)
        for (char c : s) { if (c == 'F') { x += DX[d]; y += DY[d]; } else if (c == 'R') d = (d + 1) % 4; else d = (d + 3) % 4; }
    cout << x << " " << y << "\n";
}
