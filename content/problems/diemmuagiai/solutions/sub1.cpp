// Sau mỗi vòng, sắp xếp lại toàn bộ điểm đã có theo thứ tự giảm dần và cộng K số đầu. O(N² log N).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMMUAGIAI.INP", "r", stdin);
    freopen("DIEMMUAGIAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<long long> a, b;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x); a.push_back(x);
        b = a; sort(b.rbegin(), b.rend());
        long long tong = 0;
        for (int j = 0; j < k && j < (int)b.size(); j++) tong += b[j];
        printf("%lld\n", tong);
    }
}
