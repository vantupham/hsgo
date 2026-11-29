// Đo tốc độ GHI bằng cout (đã tắt đồng bộ) trên máy học sinh: ghi N số ra IOB.OUT.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("IOB.INP", "r", stdin);
    freopen("IOB.OUT", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int n; scanf("%d", &n);
    long long x = 1000000007;
    for (int i = 0; i < n; i++) { x = x * 48271 % 2147483647; cout << x << '\n'; }
}
