// Subtask 1: thử mọi cách gán K^N (đếm trong hệ cơ số K), kiểm tra K tổng bằng nhau. O(K^N · N) mỗi bộ — quá chậm khi N = 16.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIADEU.INP", "r", stdin);
    freopen("CHIADEU.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n, k; scanf("%d %d", &n, &k);
        vector<ll> a(n); for (auto& x : a) scanf("%lld", &x);
        vector<int> g(n, 0); bool ok = false;
        while (!ok) {
            vector<ll> s(k, 0);
            for (int i = 0; i < n; i++) s[g[i]] += a[i];
            ok = true;
            for (int j = 1; j < k; j++) if (s[j] != s[0]) ok = false;
            if (ok) break;
            int i = 0;
            while (i < n && g[i] == k - 1) g[i++] = 0;
            if (i == n) break;
            g[i]++;
        }
        puts(ok ? "CO" : "KHONG");
    }
}
