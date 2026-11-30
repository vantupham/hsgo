// LỜI GIẢI SAI: thuật toán đúng nhưng biến đếm kiểu int — số tam giác tới khoảng 2·10^10 tràn int.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMTAMGIAC.INP", "r", stdin);
    freopen("DEMTAMGIAC.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    int dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) dem += lower_bound(a.begin() + j + 1, a.end(), a[i] + a[j]) - (a.begin() + j + 1);
    printf("%d\n", dem);
}
