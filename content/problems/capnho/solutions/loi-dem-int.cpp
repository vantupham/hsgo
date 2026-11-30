// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — số cặp tới khoảng 1.25·10^11 vượt int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPNHO.INP", "r", stdin);
    freopen("CAPNHO.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    int dem = 0;
    for (int i = 0; i < n; i++) dem += upper_bound(a.begin() + i + 1, a.end(), k - a[i]) - (a.begin() + i + 1);
    printf("%d\n", dem);
}
