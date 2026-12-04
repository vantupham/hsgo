// Subtask 1: thử mọi cách ghép (N ≤ 10). Người đầu tiên chưa có thuyền: đi một mình, hoặc đi cùng một người khác nếu vừa.
#include <bits/stdc++.h>
using namespace std;
int n; long long W, a[20]; bool co[20]; int best = 1e9;
void thu(int dem) {
    int i = 0; while (i < n && co[i]) i++;
    if (i == n) { best = min(best, dem); return; }
    co[i] = true;
    thu(dem + 1);
    for (int j = i + 1; j < n; j++) if (!co[j] && a[i] + a[j] <= W) { co[j] = true; thu(dem + 1); co[j] = false; }
    co[i] = false;
}
int main() {
    freopen("THUYEN.INP", "r", stdin);
    freopen("THUYEN.OUT", "w", stdout);
    scanf("%d %lld", &n, &W);
    for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
    thu(0);
    printf("%d\n", best);
}
