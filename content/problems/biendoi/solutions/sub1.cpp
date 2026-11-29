// Subtask 1: làm đúng từng thao tác trên mọi phần tử. O(N * Q).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BIENDOI.INP", "r", stdin);
    freopen("BIENDOI.OUT", "w", stdout);
    int n, q; cin >> n >> q;
    vector<long long> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    while (q--) {
        char op; cin >> op;
        if (op == 'C') { long long x; cin >> x; for (int i = 1; i <= n; i++) a[i] += x; }
        else if (op == 'G') { long long v; cin >> v; for (int i = 1; i <= n; i++) a[i] = v; }
        else if (op == 'S') { int i; long long v; cin >> i >> v; a[i] = v; }
        else { int i; cin >> i; cout << a[i] << "\n"; }
    }
}
