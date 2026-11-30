// LỜI GIẢI SAI: đúng hai deque nhưng tổng kiểu int — tới 10¹⁵ tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("KHUNGNHIET.INP", "r", stdin);
    freopen("KHUNGNHIET.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    deque<int> mx, mn;
    int tong = 0;
    for (int i = 0; i < n; i++) {
        while (!mx.empty() && a[mx.back()] <= a[i]) mx.pop_back();
        while (!mn.empty() && a[mn.back()] >= a[i]) mn.pop_back();
        mx.push_back(i); mn.push_back(i);
        if (mx.front() <= i - k) mx.pop_front();
        if (mn.front() <= i - k) mn.pop_front();
        if (i >= k - 1) tong += a[mx.front()] - a[mn.front()];
    }
    printf("%d\n", tong);
}
