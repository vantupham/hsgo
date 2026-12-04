// Bán thép cắt khúc — thanh thép dài L mét; khúc dài k mét bán được p_k. Cắt (bao nhiêu nhát tùy ý, khúc nguyên mét) để bán được
// nhiều tiền nhất.
// QHĐ: f[x] = tiền nhiều nhất từ thanh dài x = max_{k=1..x} (p_k + f[x − k]) — khúc đầu tiên dài k, phần còn lại cắt tối ưu. O(L²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("BANTHEP.INP", "r", stdin);
    freopen("BANTHEP.OUT", "w", stdout);
    int L; scanf("%d", &L);
    vector<long long> p(L + 1), f(L + 1, 0);
    for (int k = 1; k <= L; k++) scanf("%lld", &p[k]);
    for (int x = 1; x <= L; x++)
        for (int k = 1; k <= x; k++) f[x] = max(f[x], p[k] + f[x - k]);
    printf("%lld\n", f[L]);
}
