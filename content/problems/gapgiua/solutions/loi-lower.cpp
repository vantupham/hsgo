// LỜI GIẢI SAI: dùng lower_bound(B, S − a) — chỉ đếm b < S − a, bỏ sót các tập có tổng ĐÚNG BẰNG S.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> tong(const vector<ll>& v) { vector<ll> t = {0}; for (ll x : v) { size_t m = t.size(); for (size_t i = 0; i < m; i++) t.push_back(t[i] + x); } return t; }
int main() {
    freopen("GAPGIUA.INP", "r", stdin);
    freopen("GAPGIUA.OUT", "w", stdout);
    int n; ll s; scanf("%d %lld", &n, &s);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    vector<ll> A = tong(vector<ll>(a.begin(), a.begin() + n / 2)), B = tong(vector<ll>(a.begin() + n / 2, a.end()));
    sort(B.begin(), B.end());
    ll dem = 0;
    for (ll x : A) if (x <= s) dem += lower_bound(B.begin(), B.end(), s - x) - B.begin();
    printf("%lld\n", dem);
}
