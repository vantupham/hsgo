// Tổ hợp kế tiếp — phương pháp sinh. Vị trí i (đếm từ 1) chỉ có thể nhận giá trị lớn nhất là N − K + i
// (còn K − i số lớn hơn phải đứng sau nó). Tìm i lớn nhất có xᵢ < N − K + i: tăng xᵢ thêm 1, rồi đặt các vị trí sau
// thành dãy liên tiếp nhỏ nhất xᵢ + 1, xᵢ + 2, … Không có i như vậy thì đây là tổ hợp cuối (N − K + 1, …, N). O(K) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("TOHOPKE.INP", "r", stdin);
    freopen("TOHOPKE.OUT", "w", stdout);
    ll n; int k, q; scanf("%lld %d %d", &n, &k, &q);
    vector<ll> x(k + 1);
    while (q--) {
        for (int i = 1; i <= k; i++) scanf("%lld", &x[i]);
        int i = k;
        while (i >= 1 && x[i] == n - k + i) i--;
        if (i == 0) { puts("-1"); continue; }
        x[i]++;
        for (int j = i + 1; j <= k; j++) x[j] = x[j - 1] + 1;
        for (int j = 1; j <= k; j++) printf("%lld%c", x[j], j == k ? '\n' : ' ');
    }
}
