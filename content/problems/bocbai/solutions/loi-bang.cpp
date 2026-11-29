// LỜI GIẢI SAI: khi hai đầu bằng nhau lại lấy lá bên phải.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BOCBAI.INP", "r", stdin);
    freopen("BOCBAI.OUT", "w", stdout);
    int n; scanf("%d", &n); vector<long long> a(n); for (auto& v : a) scanf("%lld", &v);
    long long sc[2] = {0, 0}; int l = 0, r = n - 1, t = 0;
    while (l <= r) { if (a[l] > a[r]) sc[t] += a[l++]; else sc[t] += a[r--]; t ^= 1; }
    printf("%lld %lld\n", sc[0], sc[1]);
}
