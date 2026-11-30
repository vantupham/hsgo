// Cặp có tổng không vượt K — điều kiện chỉ phụ thuộc giá trị, nên sắp xếp không làm thay đổi số cặp.
// Sau khi sắp xếp, với mỗi i, các j > i hợp lệ là các vị trí có a[j] <= K − a[i]: một đoạn liền nhau bắt đầu từ i + 1,
// kết thúc trước upper_bound(K − a[i]) (tìm trong phần a[i+1..]). Chỉ tìm bên phải i nên mỗi cặp đếm đúng một lần.
// Số cặp tới N(N − 1)/2 ≈ 1.25·10^11: long long. K − a[i] tới 3·10^9: long long. O(N log N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CAPNHO.INP", "r", stdin);
    freopen("CAPNHO.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll dem = 0;
    for (int i = 0; i < n; i++) dem += upper_bound(a.begin() + i + 1, a.end(), k - a[i]) - (a.begin() + i + 1);
    printf("%lld\n", dem);
}
