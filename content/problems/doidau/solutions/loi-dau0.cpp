// LỜI GIẢI SAI: còn lẻ lượt thì đổi dấu a[0] (số nhỏ nhất của dãy BAN ĐẦU). Sau khi đổi dấu các số âm, a[0] có thể đã thành số
// dương rất lớn; phải chọn số có trị tuyệt đối nhỏ nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIDAU.INP", "r", stdin);
    freopen("DOIDAU.OUT", "w", stdout);
    int n; long long k; scanf("%d %lld", &n, &k);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    for (int i = 0; i < n && k > 0 && a[i] < 0; i++) { a[i] = -a[i]; k--; }
    if (k % 2 == 1) a[0] = -a[0];
    long long tong = 0;
    for (auto x : a) tong += x;
    printf("%lld\n", tong);
}
