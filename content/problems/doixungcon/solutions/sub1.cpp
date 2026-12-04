// Subtask 1: thử mọi dãy con (N ≤ 15), kiểm tra đối xứng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIXUNGCON.INP", "r", stdin);
    freopen("DOIXUNGCON.OUT", "w", stdout);
    static char buf[5005]; scanf("%5000s", buf);
    string s = buf; int n = s.size(), best = 0;
    for (long long m = 1; m < (1LL << n); m++) {
        string t;
        for (int i = 0; i < n; i++) if (m >> i & 1) t += s[i];
        string r(t.rbegin(), t.rend());
        if (t == r) best = max(best, (int)t.size());
    }
    printf("%d\n", best);
}
