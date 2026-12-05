// Subtask 1: thử mọi tập con (N ≤ 20), đánh dấu các tổng.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CACTONG.INP", "r", stdin);
    freopen("CACTONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    set<long long> st;
    for (long long m = 1; m < (1LL << n); m++) { long long s = 0; for (int i = 0; i < n; i++) if (m >> i & 1) s += a[i]; st.insert(s); }
    printf("%d\n", (int)st.size());
}
