// Phân tích thành tích — quay lui chọn thừa số tiếp theo d ≥ thừa số trước (không giảm, nên không trùng) và d² ≤ phần còn lại m
// (phần còn lại m sẽ còn ít nhất một thừa số ≥ d). Lựa chọn "kết thúc bằng chính m" được xét SAU các d: dãy (…, m) lớn hơn
// mọi dãy (…, d, …) với d < m theo thứ tự từ điển. Mọi thừa số đều là ước của N, nên chỉ cần thử trong danh sách ước của N
// (≤ 1344 ước với N ≤ 10^9). Số cách có thể tới vài triệu: chỉ đếm, và chỉ dựng chuỗi cho 5 cách đầu.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<ll> uoc, cur;
ll dem = 0;
vector<string> dau;
void ghi() {
    if (++dem > 5) return;
    string s;
    for (size_t i = 0; i < cur.size(); i++) { if (i) s += ' '; s += to_string(cur[i]); }
    dau.push_back(s);
}
void thu(ll m, int tu) {                // m: phần còn lại; thừa số tiếp theo ≥ uoc[tu]
    for (int i = tu; i < (int)uoc.size() && uoc[i] * uoc[i] <= m; i++) {
        if (m % uoc[i]) continue;
        cur.push_back(uoc[i]); thu(m / uoc[i], i); cur.pop_back();
    }
    cur.push_back(m); ghi(); cur.pop_back();   // kết thúc bằng chính m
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
