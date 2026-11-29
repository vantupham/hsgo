// Subtask 1 (lời giải trâu): áp dụng p liên tiếp cho tới khi được hoán vị đồng nhất; đếm chu trình bằng cách đánh dấu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    int n; cin >> n; vector<int> p(n + 1); for (int i = 1; i <= n; i++) cin >> p[i];
    vector<int> q(n + 1); for (int i = 1; i <= n; i++) q[p[i]] = i;
    for (int i = 1; i <= n; i++) cout << q[i] << (i == n ? '\n' : ' ');
    vector<bool> t(n + 1); int c = 0; for (int i = 1; i <= n; i++) if (!t[i]) { c++; for (int j = i; !t[j]; j = p[j]) t[j] = true; }
    cout << c << "\n";
    vector<int> cur(n + 1), id(n + 1); iota(cur.begin(), cur.end(), 0); id = cur; long long k = 0;
    do { vector<int> nx(n + 1); for (int i = 1; i <= n; i++) nx[i] = p[cur[i]]; cur = nx; k++; } while (cur != id);
    cout << k % 1000000007 << "\n";
}
