// Subtask 2: duyệt theo kích thước s; có (N-s+1)(M-s+1) hình vuông cạnh s. O(min(N, M)) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVUONG.INP", "r", stdin);
    freopen("DEMVUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        long long n, m; scanf("%lld %lld", &n, &m);
        long long cnt = 0;
        for (long long s = 1; s <= min(n, m); s++) cnt += (n - s + 1) * (m - s + 1);
        printf("%lld\n", cnt);
    }
}
