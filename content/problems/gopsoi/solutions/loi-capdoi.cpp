// LỜI GIẢI SAI: gộp theo từng vòng như đấu loại: sắp xếp, ghép (1, 2), (3, 4), … rồi lặp lại với các đống mới. Ghép đều
// hai đống một cặp không phải lúc nào cũng tốt: đống rất lớn nên được gộp muộn nhất có thể.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GOPSOI.INP", "r", stdin);
    freopen("GOPSOI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<long long> v(n);
    for (auto& x : v) scanf("%lld", &x);
    long long cong = 0;
    while (v.size() > 1) {
        sort(v.begin(), v.end());
        vector<long long> w;
        size_t i = 0;
        for (; i + 1 < v.size(); i += 2) { w.push_back(v[i] + v[i + 1]); cong += v[i] + v[i + 1]; }
        if (i < v.size()) w.push_back(v[i]);
        v = w;
    }
    printf("%lld\n", cong);
}
