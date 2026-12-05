// Subtask 1: mỗi câu hỏi chạy Kadane trên a[l..r]. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANLAI.INP", "r", stdin);
    freopen("DOANLAI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    while (q--) {
        int k, x; long long y; scanf("%d %d %lld", &k, &x, &y);
        if (k == 1) a[x] = y;
        else { long long cur = 0, best = LLONG_MIN; for (int i = x; i <= y; i++) { cur = max(cur, 0LL) + a[i]; best = max(best, cur); } printf("%lld\n", best); }
    }
}
