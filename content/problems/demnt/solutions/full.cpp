// Số ước nguyên tố — sàng đếm: w[n] = số ước nguyên tố khác nhau của n.
// Duyệt p = 2..N; nếu w[p] vẫn bằng 0 thì p là số nguyên tố (chưa có ước nguyên tố nhỏ hơn nào chạm tới).
// Khi đó mọi bội của p (kể cả p) có thêm một ước nguyên tố: w[j]++.
// Mỗi p cộng N / p lần: tổng N · (1/2 + 1/3 + 1/5 + …) = O(N log log N). Mảng char: 20 MB.
#include <bits/stdc++.h>
using namespace std;
const int M = 20000000;
unsigned char w[M + 1];
int main() {
    freopen("DEMNT.INP", "r", stdin);
    freopen("DEMNT.OUT", "w", stdout);
    int n; scanf("%d", &n);
    for (int p = 2; p <= n; p++)
        if (w[p] == 0)
            for (int j = p; j <= n; j += p) w[j]++;
    long long dem[9] = {};
    for (int i = 1; i <= n; i++) dem[w[i]]++;
    for (int k = 0; k < 9; k++) printf("%lld%c", dem[k], k == 8 ? '\n' : ' ');
}
