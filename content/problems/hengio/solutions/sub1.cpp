// Subtask 1: T <= 3600 và không qua nửa đêm. Mô phỏng từng giây.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HENGIO.INP", "r", stdin);
    freopen("HENGIO.OUT", "w", stdout);
    int h, m, s; long long T;
    scanf("%d:%d:%d %lld", &h, &m, &s, &T);
    int d = 0;
    for (long long i = 0; i < T; i++) {
        s++;
        if (s == 60) { s = 0; m++; }
        if (m == 60) { m = 0; h++; }
        if (h == 24) { h = 0; d++; }
    }
    printf("%02d:%02d:%02d %d\n", h, m, s, d);
}
