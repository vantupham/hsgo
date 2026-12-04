// Subtask 1: thử mọi lựa chọn mua / bán / nghỉ cho từng ngày (3^N, N ≤ 10), không được bán khi không có cổ phần.
#include <bits/stdc++.h>
using namespace std;
int n; long long p[20], best = 0;
void thu(int i, int co, long long tien) {
    if (i == n) { best = max(best, tien); return; }
    thu(i + 1, co, tien);
    thu(i + 1, co + 1, tien - p[i]);
    if (co > 0) thu(i + 1, co - 1, tien + p[i]);
}
int main() {
    freopen("MUABAN.INP", "r", stdin);
    freopen("MUABAN.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &p[i]);
    thu(0, 0, 0);
    printf("%lld\n", best);
}
