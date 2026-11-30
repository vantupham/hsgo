// Gặp nhau ở giữa — 2^40 tập con là quá nhiều, nhưng chia các món thành hai nửa (mỗi nửa <= 20 món):
//   A = tổng của mọi tập con nửa đầu (2^20 số), B = tổng của mọi tập con nửa sau, sắp xếp B.
//   Một tập con của cả N món = (tập con nửa đầu, tập con nửa sau); tổng <= S khi b <= S − a.
//   Với mỗi a trong A (a <= S), số b hợp lệ = upper_bound(B, S − a) (đếm cả b = S − a).
// Sinh tổng tập con bằng cách nhân đôi danh sách: mỗi món mới thêm "cùng các tổng cũ cộng giá món đó".
// Số cách tới 2^40 ≈ 10^12: long long. O(2^(N/2) · N).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> tongTapCon(const vector<ll>& v) {
    vector<ll> t = {0};
    for (ll x : v) { size_t m = t.size(); for (size_t i = 0; i < m; i++) t.push_back(t[i] + x); }
    return t;
}
int main() {
    freopen("GAPGIUA.INP", "r", stdin);
    freopen("GAPGIUA.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<ll> A = tongTapCon(vector<ll>(a.begin(), a.begin() + n / 2));
    vector<ll> B = tongTapCon(vector<ll>(a.begin() + n / 2, a.end()));
    sort(B.begin(), B.end());
    ll dem = 0;
    for (ll x : A) if (x <= s) dem += upper_bound(B.begin(), B.end(), s - x) - B.begin();
    printf("%lld\n", dem);
}
