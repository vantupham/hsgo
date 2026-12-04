// LỜI GIẢI SAI: tìm đoạn LIÊN TIẾP tăng dài nhất. Dãy con được bỏ qua phần tử ở giữa.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAYTANG.INP", "r", stdin);
    freopen("DAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    long long truoc = LLONG_MIN; int cur = 0, best = 0;
    for (int i = 0; i < n; i++) { long long x; scanf("%lld", &x); cur = x > truoc ? cur + 1 : 1; truoc = x; best = max(best, cur); }
    printf("%d\n", best);
}
