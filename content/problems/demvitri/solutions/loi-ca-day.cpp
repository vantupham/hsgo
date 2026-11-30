// LỜI GIẢI SAI: đếm số lần x xuất hiện trong CẢ dãy (equal_range theo giá trị), quên giới hạn đoạn [l, r].
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DEMVITRI.INP", "r", stdin);
    freopen("DEMVITRI.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    sort(a.begin(), a.end());
    while (q--) { int l, r, x; scanf("%d %d %d", &l, &r, &x); auto p = equal_range(a.begin(), a.end(), x); printf("%d\n", (int)(p.second - p.first)); }
}
