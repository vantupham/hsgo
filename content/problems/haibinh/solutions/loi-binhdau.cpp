// LỜI GIẢI SAI: chỉ chấp nhận khi BÌNH THỨ NHẤT có đúng C lít; đề cho phép C lít ở bình nào cũng được.
#include <bits/stdc++.h>
using namespace std;
int A, B;
int ma(int a, int b) {
    if (a == 0) return b;
    if (a == A) return (B + 1) + b;
    if (b == 0) return 2 * (B + 1) + a;
    return 2 * (B + 1) + (A + 1) + a;
}
int main() {
    freopen("HAIBINH.INP", "r", stdin);
    freopen("HAIBINH.OUT", "w", stdout);
    int C; scanf("%d %d %d", &A, &B, &C);
    vector<int> d(2 * (A + 1) + 2 * (B + 1), -1);
    vector<pair<int, int>> q{{0, 0}}; d[ma(0, 0)] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        auto [a, b] = q[h]; int du = d[ma(a, b)];
        if (a == C) { printf("%d\n", du); return 0; }
        int r12 = min(a, B - b), r21 = min(b, A - a);
        pair<int, int> ke[6] = {{A, b}, {a, B}, {0, b}, {a, 0}, {a - r12, b + r12}, {a + r21, b - r21}};
        for (auto& [x, y] : ke) { int id = ma(x, y); if (d[id] < 0) { d[id] = du + 1; q.push_back({x, y}); } }
    }
    printf("-1\n");
}
