// LỜI GIẢI SAI: chỉ so sánh hai cách "hái mọi cây vị trí lẻ" và "hái mọi cây vị trí chẵn". Có thể bỏ hai cây liền nhau (ví dụ 5 1 1 5).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAITAO.INP", "r", stdin);
    freopen("HAITAO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long s[2] = {0, 0};
    for (int i = 0; i < n; i++) { long long a; scanf("%lld", &a); s[i % 2] += a; }
    printf("%lld\n", max(s[0], s[1]));
}
