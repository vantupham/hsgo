// Máy in xoay vòng — việc i cần r_i = ceil(p_i / Q) lượt. Ở lượt thứ r, mọi việc còn lại được in theo
// đúng thứ tự ban đầu. Vậy thứ tự hoàn thành là sắp xếp theo (r_i, i).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("MAYIN.INP", "r", stdin);
    freopen("MAYIN.OUT", "w", stdout);
    int n; ll q; scanf("%d %lld", &n, &q);
    vector<pair<ll,int>> v(n);
    for (int i = 0; i < n; i++) { ll p; scanf("%lld", &p); v[i] = {(p + q - 1) / q, i + 1}; }
    sort(v.begin(), v.end());
    for (int i = 0; i < n; i++) printf("%d%c", v[i].second, i + 1 == n ? '\n' : ' ');
}
