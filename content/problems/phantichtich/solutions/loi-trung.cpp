// LỜI GIẢI SAI: không bắt thừa số sau ≥ thừa số trước — đếm cả 2 6 và 6 2 như hai cách khác nhau.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> uoc, cur; ll dem = 0; vector<string> dau;
void ghi() { if (++dem > 5) return; string s; for (size_t i = 0; i < cur.size(); i++) { if (i) s += ' '; s += to_string(cur[i]); } dau.push_back(s); }
void thu(ll m) {
    for (int i = 0; i < (int)uoc.size() && uoc[i] < m; i++) {
        if (m % uoc[i]) continue;
        cur.push_back(uoc[i]); thu(m / uoc[i]); cur.pop_back();
    }
    cur.push_back(m); ghi(); cur.pop_back();
}
int main() {
    freopen("PHANTICHTICH.INP", "r", stdin);
    freopen("PHANTICHTICH.OUT", "w", stdout);
    ll n; scanf("%lld", &n);
    for (ll d = 2; d * d <= n; d++) if (n % d == 0) { uoc.push_back(d); uoc.push_back(n / d); }
    uoc.push_back(n);
    sort(uoc.begin(), uoc.end()); uoc.erase(unique(uoc.begin(), uoc.end()), uoc.end());
    thu(n);
    printf("%lld\n", dem);
    for (auto& s : dau) puts(s.c_str());
}
