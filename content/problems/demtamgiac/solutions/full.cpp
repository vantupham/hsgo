// Đếm tam giác — sau khi sắp xếp a[i] <= a[j] <= a[k] (i < j < k), chỉ cần kiểm tra một điều kiện: a[i] + a[j] > a[k]
// (hai điều kiện còn lại tự đúng vì a[k] là lớn nhất).
// Với mỗi cặp (i, j), các k > j hợp lệ là những vị trí có a[k] < a[i] + a[j]: một đoạn liền nhau ngay sau j, kết thúc trước
// lower_bound(a[i] + a[j]). Dùng lower_bound (≥), không phải upper_bound, để loại tam giác suy biến a[i] + a[j] = a[k].
// Số cách tới C(5000, 3) ≈ 2·10^10: long long. a[i] + a[j] tới 2·10^9: long long. O(N² log N).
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
    ll dem = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            dem += lower_bound(a.begin() + j + 1, a.end(), a[i] + a[j]) - (a.begin() + j + 1);
    printf("%lld\n", dem);
}
