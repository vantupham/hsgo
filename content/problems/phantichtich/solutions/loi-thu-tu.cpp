// LỜI GIẢI SAI: ghi cách "kết thúc bằng chính m" TRƯỚC khi thử các thừa số d — đếm đúng nhưng 5 cách in ra sai thứ tự
// (ví dụ in "12" trước "2 2 3").
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> uoc, cur; ll dem = 0; vector<string> dau;
void ghi() { if (++dem > 5) return; string s; for (size_t i = 0; i < cur.size(); i++) { if (i) s += ' '; s += to_string(cur[i]); } dau.push_back(s); }
void thu(ll m, int tu) {
    cur.push_back(m); ghi(); cur.pop_back();
    for (int i = tu; i < (int)uoc.size() && uoc[i] * uoc[i] <= m; i++) {
        if (m % uoc[i]) continue;
        cur.push_back(uoc[i]); thu(m / uoc[i], i); cur.pop_back();
    }
}
int main() {
    freopen("PHANTICHTICH.INP", "r", stdin);
    freopen("PHANTICHTICH.OUT", "w", stdout);
    ll n; scanf("%lld", &n);
    for (ll d = 2; d * d <= n; d++) if (n % d == 0) { uoc.push_back(d); uoc.push_back(n / d); }
    uoc.push_back(n);
    sort(uoc.begin(), uoc.end()); uoc.erase(unique(uoc.begin(), uoc.end()), uoc.end());
    thu(n, 0);
    printf("%lld\n", dem);
    for (auto& s : dau) puts(s.c_str());
}
