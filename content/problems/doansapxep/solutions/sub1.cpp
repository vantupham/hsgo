// Subtask 1: thử mọi đoạn theo độ dài tăng dần (cùng độ dài thì l tăng dần), sắp xếp thử bản sao và kiểm tra. O(N⁴ log N) với N <= 100.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANSAPXEP.INP", "r", stdin);
    freopen("DOANSAPXEP.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    if (is_sorted(a.begin(), a.end())) { puts("0"); return 0; }
    for (int len = 2; len <= n; len++)
        for (int l = 0; l + len <= n; l++) {
            vector<int> c = a;
            sort(c.begin() + l, c.begin() + l + len);
            if (is_sorted(c.begin(), c.end())) { printf("%d %d\n", l + 1, l + len); return 0; }
        }
}
