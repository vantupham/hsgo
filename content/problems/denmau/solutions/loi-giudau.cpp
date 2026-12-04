// LỜI GIẢI SAI: mỗi khúc cùng màu giữ bóng ĐẦU TIÊN, tháo các bóng sau. Nên giữ bóng khó tháo nhất (công lớn nhất).
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("DENMAU.INP", "r", stdin);
    freopen("DENMAU.OUT", "w", stdout);
    int n; scanf("%d %1000000s", &n, s);
    long long kq = 0;
    for (int i = 0; i < n; i++) { long long w; scanf("%lld", &w); if (i > 0 && s[i] == s[i - 1]) kq += w; }
    printf("%lld\n", kq);
}
