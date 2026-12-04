// LỜI GIẢI SAI: tham lam — cắt nhiều nhất có thể khúc có giá mỗi mét cao nhất (còn vừa), lặp với phần còn lại.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANTHEP.INP", "r", stdin);
    freopen("BANTHEP.OUT", "w", stdout);
    int L; scanf("%d", &L);
    vector<long long> p(L + 1);
    for (int k = 1; k <= L; k++) scanf("%lld", &p[k]);
    long long t = 0; int con = L;
    while (con > 0) {
        int b = 1;
        for (int k = 1; k <= con; k++) if (p[k] * b > p[b] * k) b = k;
        t += p[b]; con -= b;
    }
    printf("%lld\n", t);
}
