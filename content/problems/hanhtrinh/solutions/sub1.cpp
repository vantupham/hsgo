// Subtask 1: mô phỏng — đi từng chặng tới khi không đủ tiền. O(N · Q).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HANHTRINH.INP", "r", stdin);
    freopen("HANHTRINH.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    while (q--) {
        int l; ll b; scanf("%d %lld", &l, &b);
        int i = l;
        while (i <= n && a[i] <= b) { b -= a[i]; i++; }
        printf("%d\n", i - l);
    }
}
