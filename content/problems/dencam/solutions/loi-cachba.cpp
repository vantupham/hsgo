// LỜI GIẢI SAI: chỉ thử các cách bật "cứ cách hai đèn bật một" (ba kiểu lệch), thêm đèn cuối nếu còn tối — bỏ qua giá từng đèn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DENCAM.INP", "r", stdin);
    freopen("DENCAM.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> c(n);
    for (auto& x : c) scanf("%lld", &x);
    long long best = LLONG_MAX;
    for (int s = 0; s < 3; s++) {
        vector<char> bat(n, 0);
        for (int i = s; i < n; i += 3) bat[i] = 1;
        if (s == 2 && n > 0) bat[0] = 1;
        if (n >= 1 && !bat[n - 1] && !(n >= 2 && bat[n - 2])) bat[n - 1] = 1;
        long long t = 0;
        for (int i = 0; i < n; i++) if (bat[i]) t += c[i];
        best = min(best, t);
    }
    printf("%lld\n", best);
}
