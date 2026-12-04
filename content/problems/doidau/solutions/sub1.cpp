// Subtask 1: mô phỏng đúng K lần, mỗi lần quét tìm số nhỏ nhất và đổi dấu nó. O(K · N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIDAU.INP", "r", stdin);
    freopen("DOIDAU.OUT", "w", stdout);
    int n; long long k; scanf("%d %lld", &n, &k);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    for (long long t = 0; t < k; t++) {
        int m = 0;
        for (int i = 1; i < n; i++) if (a[i] < a[m]) m = i;
        a[m] = -a[m];
    }
    long long tong = 0;
    for (auto x : a) tong += x;
    printf("%lld\n", tong);
}
