// Subtask 1: mô phỏng riêng cho từng bạn i — đi theo f, đánh dấu (bằng số thứ tự lần thử) tới khi gặp bạn đã biết tin.
// Mỗi lần đi tối đa N bước: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TINDON.INP", "r", stdin);
    freopen("TINDON.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> f(n + 1), dau(n + 1, 0);
    for (int i = 1; i <= n; i++) scanf("%d", &f[i]);
    string out;
    for (int i = 1; i <= n; i++) {
        int u = i, dem = 0;
        while (dau[u] != i) { dau[u] = i; dem++; u = f[u]; }
        out += to_string(dem); out += i < n ? ' ' : '\n';
    }
    fputs(out.c_str(), stdout);
}
