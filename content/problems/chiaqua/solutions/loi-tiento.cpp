// LỜI GIẢI SAI: chỉ thử chia theo thứ tự — k món đầu cho lớp A, phần còn lại cho lớp B. Các món của một lớp không cần liền nhau.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHIAQUA.INP", "r", stdin);
    freopen("CHIAQUA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> a(n);
    int T = 0;
    for (auto& x : a) { scanf("%d", &x); T += x; }
    int best = T, s = 0;
    for (int i = 0; i < n; i++) { s += a[i]; best = min(best, abs(T - 2 * s)); }
    printf("%d\n", best);
}
