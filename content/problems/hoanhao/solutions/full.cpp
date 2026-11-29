// Số hoàn hảo — sàng tổng ước: thay vì tìm ước của từng n, cho mỗi i "cộng mình vào" các bội thật sự của nó:
//   với i = 1..N/2: s[2i] += i, s[3i] += i, …
// Số phép cộng: N/1 + N/2 + … + N/N ≈ N · ln N ≈ 1.6·10^8 với N = 10^7 (chuỗi điều hòa).
// s(n) < 4.5·n với n <= 10^7 nên vừa int. Mảng int 10^7 phần tử: 40 MB.
#include <bits/stdc++.h>
using namespace std;
const int M = 10000000;
int s[M + 1];
int main() {
    freopen("HOANHAO.INP", "r", stdin);
    freopen("HOANHAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    for (int i = 1; i <= n / 2; i++)
        for (int j = 2 * i; j <= n; j += i) s[j] += i;
    long long thieu = 0, hoanHao = 0, du = 0;
    for (int x = 1; x <= n; x++) {
        if (s[x] < x) thieu++;
        else if (s[x] == x) hoanHao++;
        else du++;
    }
    printf("%lld %lld %lld\n", thieu, hoanHao, du);
}
