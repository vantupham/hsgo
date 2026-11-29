// LỜI GIẢI SAI (chỉ sai khi dữ liệu lớn): băm theo MỘT modulo cỡ 10^9. Với 10^6 đoạn khác nhau, theo
// "nghịch lý ngày sinh" sẽ có khoảng n^2 / (2M) ≈ 500 cặp đoạn khác nhau trùng mã băm — đếm thiếu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M = 1000000007, B = 131;
int main() {
    freopen("DEMXAUCON.INP", "r", stdin);
    freopen("DEMXAUCON.OUT", "w", stdout);
    int k; string s; cin >> k >> s; int n = s.size(); if (k > n) { cout << 0 << "\n"; return 0; }
    ll pk = 1; for (int i = 0; i < k; i++) pk = pk * B % M;
    vector<ll> keys; ll h = 0;
    for (int i = 0; i < n; i++) { h = (h * B + s[i]) % M; if (i >= k) h = ((h - s[i - k] * pk) % M + M) % M; if (i >= k - 1) keys.push_back(h); }
    sort(keys.begin(), keys.end()); cout << unique(keys.begin(), keys.end()) - keys.begin() << "\n";
}
