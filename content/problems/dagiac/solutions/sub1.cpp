// Subtask 1: hình chữ nhật có cạnh song song trục tọa độ — diện tích = (xmax − xmin) · (ymax − ymin).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAGIAC.INP", "r", stdin);
    freopen("DAGIAC.OUT", "w", stdout);
    int n; cin >> n; long long a = LLONG_MAX, b = LLONG_MIN, c = LLONG_MAX, d = LLONG_MIN;
    for (int i = 0; i < n; i++) { long long x, y; cin >> x >> y; a = min(a, x); b = max(b, x); c = min(c, y); d = max(d, y); }
    cout << (b - a) * (d - c) << "\n";
}
