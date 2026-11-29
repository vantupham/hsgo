// LỜI GIẢI SAI: coi xe ra đúng 18:00 là đã sang khung đêm (out >= 18:00).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GUIXE.INP", "r", stdin);
    freopen("GUIXE.OUT", "w", stdout);
    int n; scanf("%d", &n); long long total = 0;
    for (int i = 0; i < n; i++) { char t; int h1, m1, h2, m2; scanf(" %c %d:%d %d:%d", &t, &h1, &m1, &h2, &m2);
        int in = h1 * 60 + m1, out = h2 * 60 + m2; bool night = in < 360 || out >= 1080;
        if (t == 'D') total += night ? 4000 : 2000; else if (t == 'M') total += night ? 6000 : 4000;
        else total += min(150000LL, 30000LL + 20000LL * ((out - in + 59) / 60 - 1)); }
    printf("%lld\n", total);
}
