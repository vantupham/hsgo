// Subtask 1: giữ vector đã sắp, chèn mỗi điểm vào đúng chỗ (dời các phần tử). O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("DIEMTRUNGVI.INP", "r", stdin);
    freopen("DIEMTRUNGVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> v;
    for (int i = 0; i < n; i++) {
        int x; scanf("%d", &x);
        v.insert(upper_bound(v.begin(), v.end(), x), x);
        printf("%d\n", v[(v.size() + 1) / 2 - 1]);
    }
}
