// Điền dấu cộng trừ — quay lui qua N − 1 chỗ trống, mỗi chỗ thử '+' rồi '−' (thứ tự từ điển), mang theo giá trị hiện tại.
// Trước a[1] không có dấu nên giá trị bắt đầu bằng +a[1]. Tới cuối thì so với S; cách đầu tiên khớp được ghi lại.
// 2^(N − 1) ≤ 2^21 ≈ 2·10^6 lá, mỗi bước O(1). Giá trị tới 22·10^8: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n; ll S, a[25], dem = 0;
char dau[25];
string dauTien = "-1";
void thu(int i, ll gt) {
    if (i == n) {
        if (gt == S && ++dem == 1) {
            dauTien = to_string(a[0]);
            for (int j = 1; j < n; j++) { dauTien += dau[j]; dauTien += to_string(a[j]); }
        }
        return;
    }
    dau[i] = '+'; thu(i + 1, gt + a[i]);
    dau[i] = '-'; thu(i + 1, gt - a[i]);
}
int main() {
    freopen("DIEUDAU.INP", "r", stdin);
    freopen("DIEUDAU.OUT", "w", stdout);
    scanf("%d %lld", &n, &S);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    thu(1, a[0]);
    printf("%lld\n%s\n", dem, dauTien.c_str());
}
