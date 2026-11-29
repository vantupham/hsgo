// Subtask 1: với mỗi phần tử đếm số lần nó xuất hiện. O(N^2).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DASO.INP", "r", stdin);
    freopen("DASO.OUT", "w", stdout);
    int n, t; scanf("%d %d", &n, &t);
    vector<long long> a(n);
    for (auto& v : a) scanf("%lld", &v);
    long long res = -1;
    for (int i = 0; i < n && res == -1; i++) {
        int c = 0;
        for (int j = 0; j < n; j++) if (a[j] == a[i]) c++;
        if (2 * c > n) res = a[i];
    }
    printf("%lld\n", res);
}
