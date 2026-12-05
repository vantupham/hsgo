// So mức giá mới với mọi mức giá trước đó: O(N) mỗi lần, cả bài O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GIAGANNHAT.INP", "r", stdin);
    freopen("GIAGANNHAT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    long long best = LLONG_MAX;
    for (int i = 0; i < n; i++) {
        scanf("%lld", &a[i]);
        for (int j = 0; j < i; j++) best = min(best, llabs(a[i] - a[j]));
        if (i == 0) printf("-1\n"); else printf("%lld\n", best);
    }
}
