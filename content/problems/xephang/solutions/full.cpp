// Xếp hàng căng-tin — mô phỏng: bạn i được phục vụ lúc max(lúc quầy rảnh, lúc bạn đến).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPHANG.INP", "r", stdin);
    freopen("XEPHANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long cur = 0, total = 0, longest = 0;      // cur: thời điểm quầy rảnh
    for (int i = 0; i < n; i++) {
        long long a, s; scanf("%lld %lld", &a, &s);
        long long start = max(cur, a);
        long long wait = start - a;
        total += wait; longest = max(longest, wait);
        cur = start + s;
    }
    printf("%lld %lld %lld\n", total, longest, cur);
}
