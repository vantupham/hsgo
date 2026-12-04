// LỜI GIẢI SAI: sắp theo "sức dư" s − w tăng dần từ trên xuống (thùng khoẻ mà nhẹ để dưới). Quy tắc hoán đổi đúng là theo tổng
// w + s: một thùng nặng cũng nên ở dưới vì nó đè lên mọi thùng bên dưới nó.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XEPTHUNG.INP", "r", stdin);
    freopen("XEPTHUNG.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<pair<long long, long long>> t(n);
    for (auto& x : t) scanf("%lld %lld", &x.first, &x.second);
    stable_sort(t.begin(), t.end(), [](auto& a, auto& b) { return a.second - a.first < b.second - b.first; });
    long long tren = 0, kq = LLONG_MIN;
    for (auto& x : t) { kq = max(kq, tren - x.second); tren += x.first; }
    printf("%lld\n", kq);
}
