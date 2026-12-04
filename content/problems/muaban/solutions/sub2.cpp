// Subtask 2: quy hoạch động f[j] = số tiền lớn nhất khi đang giữ j cổ phần. Mỗi ngày: giữ nguyên, j → j + 1 (mua), j → j − 1 (bán).
// O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUABAN.INP", "r", stdin);
    freopen("MUABAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    const long long NEG = LLONG_MIN / 4;
    vector<long long> f(n + 2, NEG), g(n + 2);
    f[0] = 0;
    for (int i = 0; i < n; i++) {
        long long p; scanf("%lld", &p);
        for (int j = 0; j <= i + 1; j++) {
            long long v = f[j];
            if (j > 0 && f[j - 1] > NEG) v = max(v, f[j - 1] - p);
            if (f[j + 1] > NEG) v = max(v, f[j + 1] + p);
            g[j] = v;
        }
        for (int j = 0; j <= i + 1; j++) f[j] = g[j];
    }
    printf("%lld\n", f[0]);
}
