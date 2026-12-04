// LỜI GIẢI SAI: đổi dấu hết số âm rồi dừng, quên rằng phải dùng ĐÚNG K lượt — lượt dư lẻ bắt buộc làm tổng giảm.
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
    long long tong = 0;
    for (auto x : a) tong += x;
    printf("%lld\n", tong);
}
