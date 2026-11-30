// Subtask 1: duyệt mọi tập con bằng mặt nạ bit (2^N), giữ các tập đúng K phần tử, tổng S; sắp xếp theo dãy chỉ số.
// O(2^N · N) — không dùng được khi N = 40.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHONTONG.INP", "r", stdin);
    freopen("CHONTONG.OUT", "w", stdout);
    int n, k; ll S; scanf("%d %d %lld", &n, &k, &S);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    vector<vector<int>> ds;
    for (ll m = 0; m < (1LL << n); m++) {
        if (__builtin_popcountll(m) != k) continue;
        ll t = 0; vector<int> v;
        for (int i = 0; i < n; i++) if (m >> i & 1) { t += a[i + 1]; v.push_back(i + 1); }
        if (t == S) ds.push_back(v);
    }
    sort(ds.begin(), ds.end());
    printf("%d\n", (int)ds.size());
    for (int i = 0; i < (int)ds.size() && i < 3; i++) {
        for (int t = 0; t < k; t++) printf("%d%c", ds[i][t], t + 1 == k ? '\n' : ' ');
    }
}
