// LỜI GIẢI SAI: số vắng = N - M (quên rằng một bạn có thể điểm danh nhiều lần).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMDANH.INP", "r", stdin);
    freopen("DIEMDANH.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<char> co(n + 1, 0);
    for (int i = 0; i < m; i++) { int x; scanf("%d", &x); co[x] = 1; }
    printf("%d\n", max(0, n - m));
    bool first = true;
    for (int x = 1; x <= n; x++) if (!co[x]) { printf(first ? "%d" : " %d", x); first = false; }
    printf("\n");
}
