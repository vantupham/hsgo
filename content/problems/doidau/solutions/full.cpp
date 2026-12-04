// Đổi dấu K lần — đúng K lần, mỗi lần chọn một số (được chọn lại) và đổi dấu nó; tổng lớn nhất.
// Tham lam: mỗi lần đổi dấu số NHỎ NHẤT hiện có. Sắp tăng dần: đổi dấu lần lượt các số âm (âm nhất trước) khi còn lượt. Nếu hết
// số âm mà còn lượt: hai lượt đổi cùng một số thì không thay đổi gì, nên chỉ quan tâm số lượt còn lại chẵn hay lẻ; lẻ thì phải đổi
// dấu số có trị tuyệt đối nhỏ nhất (tổng giảm 2·min|a|). Tổng tới 2·10^14: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOIDAU.INP", "r", stdin);
    freopen("DOIDAU.OUT", "w", stdout);
    int n; long long k; scanf("%d %lld", &n, &k);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    for (int i = 0; i < n && k > 0 && a[i] < 0; i++) { a[i] = -a[i]; k--; }   // đổi dấu các số âm, âm nhất trước
    long long tong = 0, mn = LLONG_MAX;
    for (auto x : a) { tong += x; mn = min(mn, llabs(x)); }
    if (k % 2 == 1) tong -= 2 * mn;               // còn lẻ lượt: hy sinh số có trị tuyệt đối nhỏ nhất
    printf("%lld\n", tong);
}
