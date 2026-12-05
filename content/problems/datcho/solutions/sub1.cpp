// Subtask 1: mảng số khách trên từng chặng; mỗi yêu cầu quét các chặng l..r−1 để kiểm tra rồi cộng. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DATCHO.INP", "r", stdin);
    freopen("DATCHO.OUT", "w", stdout);
    int n, q; long long K; scanf("%d %d %lld", &n, &q, &K);
    vector<long long> a(n + 1, 0);
    while (q--) {
        int l, r; long long c; scanf("%d %d %lld", &l, &r, &c);
        long long m = 0;
        for (int j = l; j < r; j++) m = max(m, a[j]);
        if (m + c <= K) { for (int j = l; j < r; j++) a[j] += c; puts("1"); } else puts("0");
    }
}
