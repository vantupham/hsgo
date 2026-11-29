// Subtask 1: chỉ xe máy, N <= 100.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GUIXE.INP", "r", stdin);
    freopen("GUIXE.OUT", "w", stdout);
    int n; scanf("%d", &n);
    int total = 0;
    for (int i = 0; i < n; i++) {
        char t; int h1, m1, h2, m2; scanf(" %c %d:%d %d:%d", &t, &h1, &m1, &h2, &m2);
        int in = h1 * 60 + m1, out = h2 * 60 + m2;
        total += (in < 360 || out > 1080) ? 6000 : 4000;
    }
    printf("%d\n", total);
}
