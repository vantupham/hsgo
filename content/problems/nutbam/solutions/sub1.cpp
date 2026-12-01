// Subtask 1: với mỗi câu hỏi, BFS xuôi từ A với ba nút +1, ×2, ×3 (bỏ các số vượt B) tới khi gặp B. O(Q · B).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("NUTBAM.INP", "r", stdin);
    freopen("NUTBAM.OUT", "w", stdout);
    int B, Q; scanf("%d %d", &B, &Q);
    vector<int> d(B + 1);
    while (Q--) {
        int A; scanf("%d", &A);
        fill(d.begin(), d.end(), -1);
        vector<int> q{A}; d[A] = 0;
        for (size_t h = 0; h < q.size() && d[B] < 0; h++) {
            long long x = q[h];
            long long ke[3] = {x + 1, 2 * x, 3 * x};
            for (long long y : ke) if (y <= B && d[y] < 0) { d[y] = d[x] + 1; q.push_back((int)y); }
        }
        printf("%d\n", d[B]);
    }
}
