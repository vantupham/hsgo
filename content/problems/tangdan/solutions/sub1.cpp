// Subtask 1: N <= 1000. Thử mọi vị trí bắt đầu, đi tới khi hết tăng. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TANGDAN.INP", "r", stdin);
    freopen("TANGDAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    int best = 0, pos = 1;
    for (int i = 1; i <= n; i++) {
        int j = i;
        while (j + 1 <= n && a[j + 1] > a[j]) j++;
        if (j - i + 1 > best) { best = j - i + 1; pos = i; }
    }
    printf("%d %d\n", best, pos);
}
