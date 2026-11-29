// Subtask 2: T <= 1e9. Công thức với int (vẫn vừa vì tổng < 2,1e9).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HENGIO.INP", "r", stdin);
    freopen("HENGIO.OUT", "w", stdout);
    int h, m, s, T;
    scanf("%d:%d:%d %d", &h, &m, &s, &T);
    int tot = h * 3600 + m * 60 + s + T;
    int r = tot % 86400;
    printf("%02d:%02d:%02d %d\n", r / 3600, r % 3600 / 60, r % 60, tot / 86400);
}
