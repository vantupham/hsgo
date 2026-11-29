// Số ước của tích — nếu T = Π p^e thì T có Π (e + 1) ước. Số mũ của p trong T là TỔNG số mũ của p trong L, L+1, …, R.
// Phân tích nhanh tới 2·10^7 số bằng sàng ước nguyên tố nhỏ nhất: nt[x] = ước nguyên tố nhỏ nhất của x.
// Chỉ cần sàng với i <= √R (gạch từ i·i): số x còn nt[x] = 0 sau khi sàng là số nguyên tố (ước nhỏ nhất là chính nó).
// Mỗi x được phân tích trong O(log x) bằng cách chia liên tiếp cho ước nhỏ nhất. Cộng số mũ vào mu[p].
// Bộ nhớ: hai mảng int 2·10^7 phần tử = 160 MB.
#include <bits/stdc++.h>
using namespace std;
const int M = 20000000;
const long long P = 1000000007;
int nt[M + 1], mu[M + 1];
int main() {
    freopen("UOCTICH.INP", "r", stdin);
    freopen("UOCTICH.OUT", "w", stdout);
    int l, r; scanf("%d %d", &l, &r);
    for (int i = 2; (long long)i * i <= r; i++)
        if (nt[i] == 0)
            for (int j = i * i; j <= r; j += i) if (nt[j] == 0) nt[j] = i;
    for (int v = max(l, 2); v <= r; v++) {
        int x = v;
        while (x > 1) { int p = nt[x] ? nt[x] : x; x /= p; mu[p]++; }
    }
    long long kq = 1;
    for (int p = 2; p <= r; p++) if (mu[p]) kq = kq * (mu[p] + 1) % P;
    printf("%lld\n", kq);
}
