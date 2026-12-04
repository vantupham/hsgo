// LỜI GIẢI SAI: khi phải đổ xăng thì ghé trạm XA NHẤT còn tới được (trạm cuối cùng trước khi hết xăng), không quan tâm trạm đó
// bán bao nhiêu. Một trạm gần hơn nhưng nhiều xăng hơn hẳn có thể giúp đi xa hơn nhiều.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DOXANG.INP", "r", stdin);
    freopen("DOXANG.OUT", "w", stdout);
    int n; long long D, F; scanf("%d %lld %lld", &n, &D, &F);
    vector<pair<long long, long long>> tr(n);
    for (auto& x : tr) scanf("%lld %lld", &x.first, &x.second);
    sort(tr.begin(), tr.end());
    long long toi = F; int i = 0, dem = 0;
    vector<int> cho;                               // các trạm đã qua, chưa ghé (ngăn xếp: trạm xa nhất ở cuối)
    while (toi < D) {
        while (i < n && tr[i].first <= toi) cho.push_back(i++);
        if (cho.empty()) { puts("-1"); return 0; }
        toi += tr[cho.back()].second; cho.pop_back(); dem++;
    }
    printf("%d\n", dem);
}
