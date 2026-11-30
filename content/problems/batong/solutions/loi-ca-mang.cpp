// LỜI GIẢI SAI: với mỗi cặp (i < j) tìm −(a[i] + a[j]) trong CẢ mảng rồi chia 3 — đếm cả trường hợp k trùng i hoặc j
// (ví dụ 0 0 0 dùng lại cùng một số 0), nên kết quả lệch.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("BATONG.INP", "r", stdin);
    freopen("BATONG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> a(n);
    for (auto& x : a) scanf("%lld", &x);
    sort(a.begin(), a.end());
    ll dem = 0;
    for (int i = 0; i < n; i++) for (int j = i + 1; j < n; j++) { auto r = equal_range(a.begin(), a.end(), -(a[i] + a[j])); dem += r.second - r.first; }
    printf("%lld\n", dem / 3);
}
