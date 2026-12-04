// Subtask 1: thử mọi tập bóng giữ lại (N ≤ 15), kiểm tra các bóng giữ lại liên tiếp khác màu.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENMAU.INP", "r", stdin);
    freopen("DENMAU.OUT", "w", stdout);
    int n; static char s[1000005]; scanf("%d %1000000s", &n, s);
    vector<long long> w(n);
    for (auto& x : w) scanf("%lld", &x);
    long long best = LLONG_MAX;
    for (long long m = 0; m < (1LL << n); m++) {          // bit 1 = giữ lại
        char truoc = 0; bool ok = true; long long cong = 0;
        for (int i = 0; i < n; i++) {
            if (m >> i & 1) { if (s[i] == truoc) { ok = false; break; } truoc = s[i]; }
            else cong += w[i];
        }
        if (ok) best = min(best, cong);
    }
    printf("%lld\n", best);
}
