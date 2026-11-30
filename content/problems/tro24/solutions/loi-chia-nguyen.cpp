// LỜI GIẢI SAI: tính bằng số nguyên, chỉ cho chia khi chia hết — bỏ sót các cách cần giá trị trung gian là phân số,
// như 8 ÷ (3 − 8 ÷ 3) = 24.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll T;
bool thu(vector<ll> v) {
    int n = v.size();
    if (n == 1) return v[0] == T;
    for (int i = 0; i < n; i++) for (int j = 0; j < n; j++) {
        if (i == j) continue;
        ll a = v[i], b = v[j];
        vector<ll> con;
        for (int k = 0; k < n; k++) if (k != i && k != j) con.push_back(v[k]);
        vector<ll> kq = {a + b, a - b, a * b};
        if (b != 0 && a % b == 0) kq.push_back(a / b);
        for (ll x : kq) { con.push_back(x); if (thu(con)) return true; con.pop_back(); }
    }
    return false;
}
int main() {
    freopen("TRO24.INP", "r", stdin);
    freopen("TRO24.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        int n; scanf("%d %lld", &n, &T);
        vector<ll> v(n); for (auto& x : v) scanf("%lld", &x);
        puts(thu(v) ? "CO" : "KHONG");
    }
}
