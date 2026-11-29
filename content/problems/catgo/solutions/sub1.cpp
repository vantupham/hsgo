// Subtask 1: thử L từ thanh ngắn nhất giảm dần, gặp L chia hết mọi thanh thì dừng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CATGO.INP", "r", stdin);
    freopen("CATGO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    long long L = *min_element(a.begin(), a.end());
    while (true) {
        bool ok = true;
        for (auto x : a) if (x % L) { ok = false; break; }
        if (ok) break;
        L--;
    }
    long long doan = 0;
    for (auto x : a) doan += x / L;
    printf("%lld %lld\n", L, doan);
}
