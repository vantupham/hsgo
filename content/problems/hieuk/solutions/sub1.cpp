// Subtask 1: N <= 1000 — liệt kê mọi hiệu (khoảng 5·10^5), nth_element.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HIEUK.INP", "r", stdin);
    freopen("HIEUK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<ll> h;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) h.push_back(llabs(a[i] - a[j]));
    nth_element(h.begin(), h.begin() + (k - 1), h.end());
    printf("%lld\n", h[k - 1]);
}
