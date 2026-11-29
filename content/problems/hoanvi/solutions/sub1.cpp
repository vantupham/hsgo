// Subtask 1: với mỗi giá trị v đếm số lần xuất hiện bằng một vòng lặp. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int lap = 0, thieu = 0;
    for (int v = 1; v <= n; v++) {
        int c = 0;
        for (int x : a) if (x == v) c++;
        if (c == 2) lap = v; if (c == 0) thieu = v;
    }
    printf("%d %d\n", lap, thieu);
}
