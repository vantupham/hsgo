// Hỏi đường — hai làng đi được tới nhau ⇔ cùng một thành phần liên thông. Gán nhãn thành phần cho mọi làng bằng BFS
// MỘT lần, rồi mỗi câu hỏi chỉ so hai nhãn. O(N + M + Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOIDUONG.INP", "r", stdin);
    freopen("HOIDUONG.OUT", "w", stdout);
    int n, m, Q; scanf("%d %d %d", &n, &m, &Q);
    vector<vector<int>> ke(n + 1);
    for (int i = 0; i < m; i++) { int u, v; scanf("%d %d", &u, &v); ke[u].push_back(v); ke[v].push_back(u); }
    vector<int> nhan(n + 1, 0), q;
    int k = 0;
    for (int s = 1; s <= n; s++) {
        if (nhan[s]) continue;
        k++; nhan[s] = k; q.assign(1, s);
        for (size_t h = 0; h < q.size(); h++) for (int v : ke[q[h]]) if (!nhan[v]) { nhan[v] = k; q.push_back(v); }
    }
    string out;
    while (Q--) { int u, v; scanf("%d %d", &u, &v); out += nhan[u] == nhan[v] ? "CO\n" : "KHONG\n"; }
    fputs(out.c_str(), stdout);
}
