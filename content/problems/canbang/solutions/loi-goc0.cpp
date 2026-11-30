// LỜI GIẢI SAI: quên ghi p[0] = 0 tại vị trí 0 — bỏ sót các đoạn bắt đầu từ phiếu đầu tiên (như cả xâu ABAB).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CANBANG.INP", "r", stdin);
    freopen("CANBANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    static char s[1000005];
    scanf("%s", s);
    vector<int> first(2 * n + 1, -1);
    int p = 0, best = 0;
    for (int i = 1; i <= n; i++) {
        p += s[i - 1] == 'A' ? 1 : -1;
        if (first[p + n] < 0) first[p + n] = i;
        else best = max(best, i - first[p + n]);
    }
    printf("%d\n", best);
}
