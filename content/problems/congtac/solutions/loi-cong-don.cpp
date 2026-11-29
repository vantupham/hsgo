// LỜI GIẢI SAI: coi mỗi hàng/cột bị bật lẻ lần đều làm sáng cả hàng/cột: a*C + b*R (quên các ô giao bị tắt lại).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CONGTAC.INP", "r", stdin);
    freopen("CONGTAC.OUT", "w", stdout);
    long long R, C; int q; scanf("%lld %lld %d", &R, &C, &q); map<long long,int> hr, hc;
    for (int i = 0; i < q; i++) { char t; long long x; scanf(" %c %lld", &t, &x); (t == 'H' ? hr : hc)[x] ^= 1; }
    long long a = 0, b = 0; for (auto& p : hr) a += p.second; for (auto& p : hc) b += p.second;
    printf("%lld\n", a * C + b * R);
}
