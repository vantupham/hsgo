// Subtask 1: thử từng điểm c có trong danh sách: đếm số người >= c; điểm chuẩn là c LỚN NHẤT mà số đó >= K. O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMCHUAN.INP", "r", stdin);
    freopen("DIEMCHUAN.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int best = -1, so = 0;
    for (int c : a) {
        int d = 0; for (int x : a) d += x >= c;
        if (d >= k && c > best) { best = c; so = d; }
    }
    printf("%d %d\n", best, so);
}
