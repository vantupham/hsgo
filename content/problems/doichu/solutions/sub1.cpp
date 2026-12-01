// Subtask 1: dựng đồ thị bằng cách so MỌI cặp từ (khác nhau đúng một vị trí thì nối), rồi BFS từ A. O(N²·L).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOICHU.INP", "r", stdin);
    freopen("DOICHU.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    static char buf[16];
    vector<string> w(n);
    for (auto& s : w) { scanf("%15s", buf); s = buf; }
    scanf("%15s", buf); string A = buf; scanf("%15s", buf); string B = buf;
    if (A == B) { printf("0\n"); return 0; }
    w.push_back(A);                                    // đỉnh n là A
    auto ke1 = [&](const string& x, const string& y) { int k = 0; for (int i = 0; i < L; i++) k += x[i] != y[i]; return k == 1; };
    vector<int> d(n + 1, -1), q{n}; d[n] = 0;
    for (size_t h = 0; h < q.size(); h++) {
        int u = q[h];
        for (int v = 0; v < n; v++) if (d[v] < 0 && ke1(w[u], w[v])) { d[v] = d[u] + 1; if (w[v] == B) { printf("%d\n", d[v]); return 0; } q.push_back(v); }
    }
    printf("-1\n");
}
