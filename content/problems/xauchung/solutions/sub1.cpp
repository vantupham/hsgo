// Subtask 1: thử mọi dãy con của A (|A| ≤ 15), kiểm tra có là dãy con của B bằng hai con trỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUCHUNG.INP", "r", stdin);
    freopen("XAUCHUNG.OUT", "w", stdout);
    static char a[5005], b[5005];
    scanf("%5000s %5000s", a, b);
    string A = a, B = b;
    int n = A.size(), best = 0;
    for (long long m = 1; m < (1LL << n); m++) {
        int k = __builtin_popcountll(m);
        if (k <= best) continue;
        size_t p = 0; bool ok = true;
        for (int i = 0; i < n && ok; i++) if (m >> i & 1) { p = B.find(A[i], p); if (p == string::npos) ok = false; else p++; }
        if (ok) best = k;
    }
    printf("%d\n", best);
}
