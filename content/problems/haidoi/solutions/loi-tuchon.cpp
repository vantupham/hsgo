// LỜI GIẢI SAI: mỗi bạn chọn đội cho mình nhiều điểm hơn; đội nào thừa người thì chuyển những bạn có điểm ở đội đó THẤP nhất sang đội
// kia. Phải chuyển những bạn thiệt ít nhất khi đổi đội (hiệu a − b nhỏ nhất), không phải bạn điểm thấp nhất.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HAIDOI.INP", "r", stdin);
    freopen("HAIDOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> A, B;      // A: (a, b) của bạn chọn đội A; B: (b, a) của bạn chọn đội B
    for (int i = 0; i < 2 * n; i++) { long long a, b; scanf("%lld %lld", &a, &b); if (a >= b) A.push_back({a, b}); else B.push_back({b, a}); }
    sort(A.begin(), A.end()); sort(B.begin(), B.end());
    long long t = 0;
    size_t ia = 0, ib = 0;
    if (A.size() > (size_t)n) { for (; A.size() - ia > (size_t)n; ia++) t += A[ia].second; }       // chuyển bạn có a nhỏ nhất sang B
    if (B.size() > (size_t)n) { for (; B.size() - ib > (size_t)n; ib++) t += B[ib].second; }
    for (size_t i = ia; i < A.size(); i++) t += A[i].first;
    for (size_t i = ib; i < B.size(); i++) t += B[i].first;
    printf("%lld\n", t);
}
