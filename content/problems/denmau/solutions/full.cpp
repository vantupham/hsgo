// Dây đèn màu — tháo bớt bóng (bóng i tốn w_i công) để không còn hai bóng cùng màu đứng cạnh nhau (sau khi tháo, các bóng còn lại
// dồn sát vào nhau). Tổng công ít nhất.
// Chia dây thành các khúc liền nhau cùng màu. Mỗi khúc giữ lại nhiều nhất một bóng (hai bóng cùng khúc còn lại sẽ đứng cạnh nhau),
// và giữ đúng một bóng mỗi khúc thì luôn hợp lệ (hai khúc kề nhau khác màu). Vậy mỗi khúc giữ bóng tốn công tháo NHIỀU nhất,
// tháo phần còn lại: đáp án = Σ (tổng khúc − max khúc). O(N).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("DENMAU.INP", "r", stdin);
    freopen("DENMAU.OUT", "w", stdout);
    int n; scanf("%d %1000000s", &n, s);
    long long kq = 0, tong = 0, mx = 0;
    for (int i = 0; i < n; i++) {
        long long w; scanf("%lld", &w);
        if (i > 0 && s[i] != s[i - 1]) { kq += tong - mx; tong = 0; mx = 0; }   // hết một khúc
        tong += w; mx = max(mx, w);
    }
    kq += tong - mx;
    printf("%lld\n", kq);
}
