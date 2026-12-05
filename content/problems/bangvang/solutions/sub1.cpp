// Subtask 1: mỗi câu hỏi quét cả N đội tìm đội đứng đầu. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANGVANG.INP", "r", stdin);
    freopen("BANGVANG.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<long long> diem(n + 1, 0);
    while (q--) {
        int k; scanf("%d", &k);
        if (k == 1) { int i; long long v; scanf("%d %lld", &i, &v); diem[i] += v; }
        else { int b = 1; for (int i = 2; i <= n; i++) if (diem[i] > diem[b]) b = i; printf("%d\n", b); }
    }
}
