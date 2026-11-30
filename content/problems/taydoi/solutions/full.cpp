// Thi đấu tay đôi — bước TRỘN của merge sort. Hai dãy đã sắp không giảm.
// Đi a[i] tăng dần; con trỏ j chỉ tiến: j = số người đội B có sức mạnh NHỎ HƠN HẲN a[i].
// Vì a[i] không giảm nên j của a[i + 1] không nhỏ hơn j của a[i] — mỗi con trỏ đi hết dãy một lần: O(N + M).
// Số cặp tới 2,5·10¹¹: dùng long long.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAYDOI.INP", "r", stdin);
    freopen("TAYDOI.OUT", "w", stdout);
    int n, m; scanf("%d %d", &n, &m);
    vector<long long> a(n), b(m);
    for (auto& x : a) scanf("%lld", &x);
    for (auto& x : b) scanf("%lld", &x);
    long long dem = 0; int j = 0;
    for (int i = 0; i < n; i++) {
        while (j < m && b[j] < a[i]) j++;
        dem += j;
    }
    printf("%lld\n", dem);
}
