// LỜI GIẢI SAI: đoán đáp án là N / 10 (quên kiểm tra nhóm cuối chưa trọn và số 0).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SODEP.INP", "r", stdin);
    freopen("SODEP.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%lld\n", n / 10); }
}
