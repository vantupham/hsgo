// Đoạn dài nhất chia hết cho K — kết hợp hai ý: tổng đoạn (j, i] chia hết cho K ⇔ p[i] và p[j] cùng số dư (bài Đoạn chia hết cho K),
// và muốn đoạn dài nhất thì lấy j nhỏ nhất có cùng số dư (bài Đoạn cân bằng). first[d] = vị trí đầu tiên tiền tố có số dư d,
// first[0] = 0 cho p[0] = 0. Số dư âm phải chuẩn hóa ((p % K) + K) % K. O(N + K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DOANDAIK.INP", "r", stdin);
    freopen("DOANDAIK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<int> first(k, -1);
    first[0] = 0;
    ll p = 0; int best = 0;
    for (int i = 1; i <= n; i++) {
        ll x; scanf("%lld", &x);
        p = ((p + x) % k + k) % k;
        if (first[p] < 0) first[p] = i;
        else best = max(best, i - first[p]);
    }
    printf("%d\n", best);
}
