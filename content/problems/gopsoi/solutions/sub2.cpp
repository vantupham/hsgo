// Subtask 2: gộp hai đống nhỏ nhất, nhưng mỗi lần tìm hai đống nhỏ nhất bằng cách quét cả mảng: O(N²).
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
        int a = 0;
        for (int i = 1; i < (int)v.size(); i++) if (v[i] < v[a]) a = i;
        swap(v[a], v.back()); long long x = v.back(); v.pop_back();
        int b = 0;
        for (int i = 1; i < (int)v.size(); i++) if (v[i] < v[b]) b = i;
        v[b] += x; cong += v[b];
    }
    printf("%lld\n", cong);
}
