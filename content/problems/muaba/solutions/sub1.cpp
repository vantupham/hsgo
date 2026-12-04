// Subtask 1: thử mọi cách chia các món thành hoá đơn (N ≤ 9). Hoá đơn có 3 món trở lên thì chỉ cần xét đúng 3 món (hoá đơn nhiều
// món hơn có thể tách ra mà không thiệt), nên mỗi món đầu tiên chưa xếp: đi một mình, hoặc chung với 1 hay 2 món khác.
#include <bits/stdc++.h>
using namespace std;
int n; long long p[20], best = LLONG_MAX; bool da[20];
void thu(long long tien) {
    int i = 0; while (i < n && da[i]) i++;
    if (i == n) { best = min(best, tien); return; }
    da[i] = true;
    thu(tien + p[i]);
    for (int j = i + 1; j < n; j++) if (!da[j]) {
        da[j] = true;
        thu(tien + p[i] + p[j]);
        for (int k = j + 1; k < n; k++) if (!da[k]) {
            da[k] = true;
            thu(tien + p[i] + p[j] + p[k] - min({p[i], p[j], p[k]}));
            da[k] = false;
        }
        da[j] = false;
    }
    da[i] = false;
}
int main() {
    freopen("MUABA.INP", "r", stdin);
    freopen("MUABA.OUT", "w", stdout);
    scanf("%d", &n);
    for (int i = 0; i < n; i++) scanf("%lld", &p[i]);
    thu(0);
    printf("%lld\n", best);
}
