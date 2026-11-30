// LỜI GIẢI SAI: với mỗi i tìm trong CẢ mảng (không chỉ phía sau i) rồi chia đôi — nhưng vẫn đếm cả cặp (i, i)
// khi 2·a[i] <= K, nên kết quả lệch.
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
    for (int i = 0; i < n; i++) dem += upper_bound(a.begin(), a.end(), k - a[i]) - a.begin();
    printf("%lld\n", dem / 2);
}
