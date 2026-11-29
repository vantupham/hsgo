// Subtask 1: thử từng thời điểm k = 1, 2, 3, … tới khi k chia hết cho mọi Tᵢ (đáp án đủ nhỏ để thử hết).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GAPLAI.INP", "r", stdin);
    freopen("GAPLAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> t(n);
    for (auto& x : t) scanf("%lld", &x);
    // BCNN của các số khác nhau trong dãy; thử bội của số lớn nhất để nhanh hơn
    long long m = *max_element(t.begin(), t.end());
    for (long long k = m; ; k += m) {
        bool ok = true;
        for (auto x : t) if (k % x) { ok = false; break; }
        if (ok) { printf("%lld\n", k); return 0; }
    }
}
