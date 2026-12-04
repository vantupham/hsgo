// Subtask 2: cùng ý tham lam nhưng mỗi lần tìm người nhẹ nhất còn lại bằng cách quét lại từ đầu mảng: O(N²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THUYEN.INP", "r", stdin);
    freopen("THUYEN.OUT", "w", stdout);
    int n; long long W; scanf("%d %lld", &n, &W);
    vector<long long> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    vector<char> co(n, 0);
    int thuyen = 0;
    for (int i = n - 1; i >= 0; i--) {
        if (co[i]) continue;
        co[i] = 1; thuyen++;
        int j = 0; while (j < i && co[j]) j++;            // người nhẹ nhất chưa có thuyền
        if (j < i && a[i] + a[j] <= W) co[j] = 1;
    }
    printf("%d\n", thuyen);
}
