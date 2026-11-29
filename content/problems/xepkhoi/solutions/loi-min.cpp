// LỜI GIẢI SAI: đếm số hàng bị xóa là min(độ cao) cuối cùng nhưng quên trừ khỏi từng cột.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPKHOI.INP", "r", stdin);
    freopen("XEPKHOI.OUT", "w", stdout);
    int w, n; scanf("%d %d", &w, &n); vector<int> h(w + 1, 0);
    for (int i = 0; i < n; i++) { int c; scanf("%d", &c); h[c]++; }
    int mn = *min_element(h.begin() + 1, h.end());
    printf("%d\n", mn);
    for (int c = 1; c <= w; c++) printf("%d%c", h[c], c == w ? '\n' : ' ');
}
