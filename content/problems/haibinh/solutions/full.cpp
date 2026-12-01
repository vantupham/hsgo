// Hai bình nước — BFS trên TRẠNG THÁI (a, b) = lượng nước trong hai bình; mỗi thao tác là một cạnh, nên số thao tác ít
// nhất là khoảng cách BFS từ (0, 0) tới trạng thái đầu tiên có a = C hoặc b = C.
// A, B tới 10⁵ thì không lưu nổi mảng (A + 1)·(B + 1). Nhận xét: sau MỖI thao tác luôn có một bình rỗng hoặc đầy
// (đổ đầy, đổ hết, rót tới khi bình rót cạn hoặc bình nhận đầy). Nên chỉ có ≤ 2(A + 1) + 2(B + 1) trạng thái xuất hiện;
// đánh số chúng theo 4 cạnh của hình chữ nhật: a = 0, a = A, b = 0, b = B. O(A + B).
#include <bits/stdc++.h>
using namespace std;
int A, B;
int ma(int a, int b) {                      // số hiệu của trạng thái nằm trên biên
    if (a == 0) return b;
    if (a == A) return (B + 1) + b;
    if (b == 0) return 2 * (B + 1) + a;
    return 2 * (B + 1) + (A + 1) + a;       // b == B
}
int main() {
    freopen("HAIBINH.INP", "r", stdin);
    freopen("HAIBINH.OUT", "w", stdout);
    int C; scanf("%d %d %d", &A, &B, &C);
    int S = 2 * (A + 1) + 2 * (B + 1);
    vector<int> d(S, -1);
    vector<pair<int, int>> q;
    q.push_back({0, 0}); d[ma(0, 0)] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        auto [a, b] = q[h]; int du = d[ma(a, b)];
        if (a == C || b == C) { printf("%d\n", du); return 0; }
        int r12 = min(a, B - b), r21 = min(b, A - a);
        pair<int, int> ke[6] = {{A, b}, {a, B}, {0, b}, {a, 0}, {a - r12, b + r12}, {a + r21, b - r21}};
        for (auto& [x, y] : ke) { int id = ma(x, y); if (d[id] < 0) { d[id] = du + 1; q.push_back({x, y}); } }
    }
    printf("-1\n");
}
