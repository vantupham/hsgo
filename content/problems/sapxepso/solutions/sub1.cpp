// Subtask 1: mọi số vừa long long — đọc thành số, sắp xếp, in lại (cách viết không đổi vì không có số 0 thừa).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("SAPXEPSO.INP", "r", stdin);
    freopen("SAPXEPSO.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    for (auto x : a) printf("%lld\n", x);
}
