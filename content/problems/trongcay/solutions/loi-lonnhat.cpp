// LỜI GIẢI SAI: K lần lấy vị trí lớn nhất còn chọn được rồi cấm hai hàng xóm của nó, không bao giờ đổi ý. Dãy 5 6 5 với K = 2: lấy 6
// thì không lấy thêm được (hoặc phải lấy vị trí khác kém hơn), trong khi 5 + 5 = 10.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TRONGCAY.INP", "r", stdin);
    freopen("TRONGCAY.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<long long> a(n + 2, 0);
    for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    vector<char> cam(n + 2, 0);
    priority_queue<pair<long long, int>> pq;
    for (int i = 1; i <= n; i++) pq.push({a[i], i});
    long long tong = 0; int da = 0;
    while (da < k && !pq.empty()) {
        int i = pq.top().second; pq.pop();
        if (cam[i]) continue;
        tong += a[i]; da++; cam[i] = cam[i - 1] = cam[i + 1] = 1;
    }
    printf("%lld\n", tong);
}
