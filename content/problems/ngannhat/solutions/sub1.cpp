// Subtask 1: với mỗi đầu trái l, kéo dài r tới khi tổng ≥ S thì dừng. O(N²) khi đoạn cần dài.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NGANNHAT.INP", "r", stdin);
    freopen("NGANNHAT.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = INT_MAX;
    for (int l = 0; l < n; l++) {
        ll sum = 0;
        for (int r = l; r < n; r++) { sum += a[r]; if (sum >= s) { best = min(best, r - l + 1); break; } }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
