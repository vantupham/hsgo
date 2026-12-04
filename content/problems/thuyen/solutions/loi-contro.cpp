// LỜI GIẢI SAI: hai con trỏ nhưng khi người nhẹ nhất và người nặng nhất không đi chung được thì cho NGƯỜI NHẸ đi một mình.
// Người nhẹ vẫn có thể đi cùng một người khác; chính người nặng mới không ghép được với ai.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THUYEN.INP", "r", stdin);
    freopen("THUYEN.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    int nhe = 0, nang = n - 1, thuyen = 0;
    while (nhe <= nang) {
        if (nhe < nang && a[nhe] + a[nang] <= W) { nhe++; nang--; }
        else nhe++;
        thuyen++;
    }
    printf("%d\n", thuyen);
}
