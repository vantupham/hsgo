// LỜI GIẢI SAI: chỉ xét bán nguyên thanh hoặc cắt đúng MỘT nhát thành hai khúc.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANTHEP.INP", "r", stdin);
    freopen("BANTHEP.OUT", "w", stdout);
    int L; scanf("%d", &L);
    vector<long long> p(L + 1);
    for (int k = 1; k <= L; k++) scanf("%lld", &p[k]);
    long long best = p[L];
    for (int k = 1; k < L; k++) best = max(best, p[k] + p[L - k]);
    printf("%lld\n", best);
}
