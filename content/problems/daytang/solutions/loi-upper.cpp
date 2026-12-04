// LỜI GIẢI SAI: dùng upper_bound thay cho lower_bound — khi đó hai số bằng nhau được nối vào nhau, ra dãy con KHÔNG GIẢM dài nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DAYTANG.INP", "r", stdin);
    freopen("DAYTANG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> d;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        auto it = upper_bound(d.begin(), d.end(), x);
        if (it == d.end()) d.push_back(x); else *it = x;
    }
    printf("%d\n", (int)d.size());
}
