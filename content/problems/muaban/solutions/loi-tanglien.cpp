// LỜI GIẢI SAI: cộng mọi lần giá tăng giữa hai ngày liên tiếp (mua hôm trước, bán hôm sau). Cách này cần vừa bán vừa mua trong cùng
// một ngày — đề không cho phép; và nó bỏ qua việc được giữ nhiều cổ phần cùng lúc.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MUABAN.INP", "r", stdin);
    freopen("MUABAN.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long truoc, lai = 0; scanf("%lld", &truoc);
    for (int i = 1; i < n; i++) { long long p; scanf("%lld", &p); if (p > truoc) lai += p - truoc; truoc = p; }
    printf("%lld\n", lai);
}
