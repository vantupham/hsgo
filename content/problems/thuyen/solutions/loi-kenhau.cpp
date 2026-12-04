// LỜI GIẢI SAI: sắp xếp rồi ghép hai người ĐỨNG CẠNH nhau nếu vừa. Ví dụ W = 10, 1 5 5 9: ghép (1, 5), 5 và 9 đi riêng: 3 thuyền,
// trong khi (1, 9), (5, 5) chỉ cần 2.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THUYEN.INP", "r", stdin);
    freopen("THUYEN.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    int thuyen = 0;
    for (int i = 0; i < n; ) {
        if (i + 1 < n && a[i] + a[i + 1] <= W) i += 2; else i++;
        thuyen++;
    }
    printf("%d\n", thuyen);
}
