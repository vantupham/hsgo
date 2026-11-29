// LỜI GIẢI SAI: cập nhật ngay trên mảng đang dùng — khi tính bóng i thì bóng i − 1 đã mang trạng thái MỚI,
// trong khi quy tắc nói mọi bóng đổi ĐỒNG THỜI theo trạng thái cũ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENNHAY.INP", "r", stdin);
    freopen("DENNHAY.OUT", "w", stdout);
    int n; long long k; char s[32]; scanf("%d %lld %s", &n, &k, s);
    vector<int> a(n + 2, 0);
    for (int i = 1; i <= n; i++) a[i] = s[i - 1] - '0';
    for (long long t = 0; t < k; t++) for (int i = 1; i <= n; i++) a[i] = (a[i - 1] + a[i + 1]) == 1;
    for (int i = 1; i <= n; i++) putchar('0' + a[i]);
    putchar('\n');
}
