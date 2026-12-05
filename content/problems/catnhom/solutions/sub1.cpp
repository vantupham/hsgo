// Mỗi câu hỏi tính ƯCLN dần qua từng thanh l..r: O(N log A) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CATNHOM.INP", "r", stdin);
    freopen("CATNHOM.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
    while (q--) {
        int l, r; scanf("%d %d", &l, &r);
        int g = 0;
        for (int i = l; i <= r; i++) g = __gcd(g, a[i]);
        printf("%d\n", g);
    }
}
