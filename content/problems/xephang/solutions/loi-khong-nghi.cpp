// LỜI GIẢI SAI: quên rằng quầy có thể rảnh trước khi bạn tiếp theo đến (cur += s).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPHANG.INP", "r", stdin);
    freopen("XEPHANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long cur = 0, total = 0, longest = 0;
    for (int i = 0; i < n; i++) { long long a, s; scanf("%lld %lld", &a, &s);
        if (i == 0) cur = a;
        long long wait = max(0LL, cur - a); total += wait; longest = max(longest, wait); cur += s; }
    printf("%lld %lld %lld\n", total, longest, cur);
}
