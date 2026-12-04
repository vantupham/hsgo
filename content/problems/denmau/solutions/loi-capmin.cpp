// LỜI GIẢI SAI: với mỗi cặp bóng kề nhau cùng màu, tháo bóng rẻ hơn trong cặp (cộng min của từng cặp). Khúc 3 bóng trở lên thì
// một bóng bị tính cho hai cặp hoặc bóng đắt cũng phải tháo mà không được tính.
#include <bits/stdc++.h>
using namespace std;
static char s[1000005];
int main() {
    freopen("DENMAU.INP", "r", stdin);
    freopen("DENMAU.OUT", "w", stdout);
    int n; scanf("%d %1000000s", &n, s);
    vector<long long> w(n);
    for (auto& x : w) scanf("%lld", &x);
    long long kq = 0;
    for (int i = 1; i < n; i++) if (s[i] == s[i - 1]) kq += min(w[i], w[i - 1]);
    printf("%lld\n", kq);
}
