// LỜI GIẢI SAI: ghi điểm kết thúc của lần phun lệch một ô (ở bd + L + 1 thay vì bd + L) — coi như mỗi lần phun phủ L + 1 ô.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("PHUNSUONG.INP", "r", stdin);
    freopen("PHUNSUONG.OUT", "w", stdout);
    int n, L; scanf("%d %d", &n, &L);
    vector<long long> c(n + 3), het(n + 3, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &c[i]);
    long long dang = 0, dem = 0;
    for (int i = 1; i <= n; i++) {
        dang -= het[i];
        if (dang < c[i]) {
            long long k = c[i] - dang;
            int bd = min(i, n - L + 1);
            dem += k; dang += k; het[bd + L + 1] += k;
        }
    }
    printf("%lld\n", dem);
}
