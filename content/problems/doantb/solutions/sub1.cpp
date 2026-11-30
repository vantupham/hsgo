// Subtask 1: với mọi đoạn, tính tổng bằng mảng cộng dồn, so sánh tổng ≥ K · độ dài — O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOANTB.INP", "r", stdin);
    freopen("DOANTB.OUT", "w", stdout);
    int n; long long K; scanf("%d %lld", &n, &K);
    vector<long long> s(n + 1, 0);
    for (int i = 1; i <= n; i++) { long long x; scanf("%lld", &x); s[i] = s[i - 1] + x; }
    long long kq = 0;
    for (int l = 0; l < n; l++)
        for (int r = l + 1; r <= n; r++)
            if (s[r] - s[l] >= K * (r - l)) kq++;
    printf("%lld\n", kq);
}
