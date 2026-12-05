// Giữ K điểm cao nhất trong một mảng sắp giảm dần; điểm mới được chèn vào đúng chỗ bằng cách dời dần các phần tử nhỏ hơn
// (như sắp xếp chèn). O(N · K): đủ nhanh khi K nhỏ.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMMUAGIAI.INP", "r", stdin);
    freopen("DIEMMUAGIAI.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<long long> top(k + 1);
    int sz = 0; long long tong = 0;
    for (int i = 0; i < n; i++) {
        long long x; scanf("%lld", &x);
        if (sz == k && x <= top[sz - 1]) { printf("%lld\n", tong); continue; }
        if (sz == k) { tong -= top[sz - 1]; sz--; }
        int j = sz;
        while (j > 0 && top[j - 1] < x) { top[j] = top[j - 1]; j--; }
        top[j] = x; sz++; tong += x;
        printf("%lld\n", tong);
    }
}
