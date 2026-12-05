// Subtask 1: so khoảng mới với MỌI khoảng đã nhận. O(Q²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LICHHEN.INP", "r", stdin);
    freopen("LICHHEN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<pair<long long, long long>> da;
    while (q--) {
        long long s, e; scanf("%lld %lld", &s, &e);
        bool ok = true;
        for (auto& p : da) if (p.first < e && s < p.second) { ok = false; break; }
        if (ok) da.push_back({s, e});
        puts(ok ? "1" : "0");
    }
}
