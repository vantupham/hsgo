// LỜI GIẢI SAI: chỉ so mức giá mới với mức giá vừa đến ngay trước nó (theo thời gian), không phải với số gần nó nhất về giá trị.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAGANNHAT.INP", "r", stdin);
    freopen("GIAGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long best = LLONG_MAX, truoc = 0;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        if (i > 0) best = min(best, llabs(x - truoc));
        truoc = x;
        if (i == 0) printf("-1\n"); else printf("%lld\n", best);
    }
}
