// Subtask 1: mô phỏng trực tiếp.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENBAT.INP", "r", stdin);
    freopen("DENBAT.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n; scanf("%d", &n);
        vector<char> on(n + 1, 0);
        for (int k = 1; k <= n; k++) for (int x = k; x <= n; x += k) on[x] ^= 1;
        printf("%d\n", (int)count(on.begin() + 1, on.end(), 1));
    }
}
