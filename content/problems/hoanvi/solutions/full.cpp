// Hoán vị và chu trình — ba hàm:
//   nghichDao: q[p[i]] = i.
//   chuTrinh : đi theo i -> p[i] -> p[p[i]] … cho tới khi quay lại; đánh dấu đã thăm. Trả về độ dài các chu trình.
//   bac      : bậc = BCNN các độ dài chu trình. BCNN có thể khổng lồ nên tính theo modulo:
//              phân tích từng độ dài ra thừa số nguyên tố, giữ số mũ lớn nhất của mỗi số nguyên tố, rồi nhân lại (mod M).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1000000007;
vector<int> chuTrinh(const vector<int>& p) {
    int n = p.size() - 1; vector<char> tham(n + 1, 0); vector<int> dai;
    for (int i = 1; i <= n; i++) if (!tham[i]) { int len = 0; for (int j = i; !tham[j]; j = p[j]) { tham[j] = 1; len++; } dai.push_back(len); }
    return dai;
}
ll bac(const vector<int>& dai, int n) {
    vector<int> spf(n + 1, 0);                               // ước nguyên tố nhỏ nhất (sàng)
    for (int i = 2; i <= n; i++) if (!spf[i]) for (int j = i; j <= n; j += i) if (!spf[j]) spf[j] = i;
    vector<int> muMax(n + 1, 0);
    for (int L : dai) while (L > 1) { int pr = spf[L], e = 0; while (L % pr == 0) { L /= pr; e++; } muMax[pr] = max(muMax[pr], e); }
    ll r = 1;
    for (int pr = 2; pr <= n; pr++) for (int e = 0; e < muMax[pr]; e++) r = r * pr % MOD;
    return r;
}
int main() {
    freopen("HOANVI.INP", "r", stdin);
    freopen("HOANVI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<int> p(n + 1), q(n + 1);
    for (int i = 1; i <= n; i++) scanf("%d", &p[i]);
    for (int i = 1; i <= n; i++) q[p[i]] = i;
    string line; line.reserve(8 * n);
    for (int i = 1; i <= n; i++) { line += to_string(q[i]); line += i == n ? '\n' : ' '; }
    fputs(line.c_str(), stdout);
    auto dai = chuTrinh(p);
    printf("%d\n%lld\n", (int)dai.size(), bac(dai, n));
}
