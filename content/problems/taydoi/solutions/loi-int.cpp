// LỜI GIẢI SAI: đúng hai con trỏ nhưng biến đếm kiểu int — số cặp tới N·M = 2,5·10¹¹ tràn int.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAYDOI.INP", "r", stdin);
    freopen("TAYDOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    int dem = 0; int j = 0;
    for (int i = 0; i < n; i++) {
        while (j < m && b[j] < a[i]) j++;
        dem += j;
    }
    printf("%d\n", dem);
}
