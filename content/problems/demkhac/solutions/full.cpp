// Đoạn ít giá trị khác nhau — nếu [l, r] có ≤ K loại thì mọi đoạn con cũng vậy. Nên với mỗi r, các đầu trái hợp lệ
// là một khoảng [L(r), r], và L(r) chỉ tăng khi r tăng: hai con trỏ.
// cnt[v] = số món loại v trong cửa sổ, khac = số loại có cnt > 0. Thêm a[r]; khi khac > K thì bỏ a[l]
// (khac chỉ giảm khi cnt về 0). Mỗi r cộng r − l + 1 đoạn. Số đoạn tới N(N + 1)/2 ≈ 2·10^10: long long. O(N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
static int cnt[1000001];
int main() {
    freopen("DEMKHAC.INP", "r", stdin);
    freopen("DEMKHAC.OUT", "w", stdout);
    int n, k; scanf("%d %d", &n, &k);
    vector<int> a(n);
    for (auto& x : a) scanf("%d", &x);
    int l = 0, khac = 0;
    ll dem = 0;
    for (int r = 0; r < n; r++) {
        if (cnt[a[r]]++ == 0) khac++;
        while (khac > k) if (--cnt[a[l++]] == 0) khac--;
        dem += r - l + 1;
    }
    printf("%lld\n", dem);
}
