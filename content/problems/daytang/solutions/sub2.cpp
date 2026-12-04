// Subtask 2: f[i] = độ dài dãy con tăng dài nhất KẾT THÚC tại i = 1 + max f[j] (j < i, a[j] < a[i]). O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAYTANG.INP", "r", stdin);
    freopen("DAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<int> f(n);
    int best = 0;
    for (int i = 0; i < n; i++) {
        int t = 0;
        for (int j = 0; j < i; j++) if (a[j] < a[i] && f[j] > t) t = f[j];
        f[i] = t + 1; best = max(best, f[i]);
    }
    printf("%d\n", best);
}
