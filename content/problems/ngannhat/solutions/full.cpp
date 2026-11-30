// Đoạn ngắn nhất có tổng ≥ S — hai con trỏ. Mọi aᵢ > 0 nên khi r tăng, đầu trái tốt nhất l cũng chỉ tăng:
// nếu [l, r] đã có tổng ≥ S thì đoạn kết thúc ở r' > r bắt đầu trước l chắc chắn dài hơn, không cần xét.
// Với mỗi r: thêm a[r], rồi CÒN tổng ≥ S thì ghi nhận độ dài và bỏ a[l] (dùng while, không phải if).
// Mỗi phần tử vào và ra cửa sổ một lần: O(N). Tổng tới 2·10^14: long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("NGANNHAT.INP", "r", stdin);
    freopen("NGANNHAT.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    int best = INT_MAX, l = 0;
    ll sum = 0;
    for (int r = 0; r < n; r++) {
        sum += a[r];
        while (sum >= s) { best = min(best, r - l + 1); sum -= a[l++]; }
    }
    printf("%d\n", best == INT_MAX ? -1 : best);
}
