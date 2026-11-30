// Subtask 1: thử L từ max aᵢ giảm dần, gặp L đầu tiên cắt được >= K đoạn thì dừng. Không có L nào thì in 0.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CATDAY.INP", "r", stdin);
    freopen("CATDAY.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> a(n); ll mx = 0;
    for (auto& v : a) { scanf("%lld", &v); mx = max(mx, v); }
    for (ll L = mx; L >= 1; L--) { ll s = 0; for (ll v : a) s += v / L; if (s >= k) { printf("%lld\n", L); return 0; } }
    puts("0");
}
