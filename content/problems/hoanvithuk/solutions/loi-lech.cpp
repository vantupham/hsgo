// LỜI GIẢI SAI: chia K (đếm từ 1) thay vì K − 1 (đếm từ 0) — lệch một hoán vị, và với K = N! thì vượt ra ngoài.
// Phần số thứ tự cũng quên cộng 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HOANVITHUK.INP", "r", stdin);
    freopen("HOANVITHUK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> gt(n + 1, 1);
    for (int i = 1; i <= n; i++) gt[i] = gt[i - 1] * i;
    vector<int> con; for (int i = 1; i <= n; i++) con.push_back(i);
    ll r = k;
    for (int i = n; i >= 1; i--) {
        ll idx = min<ll>(r / gt[i - 1], (ll)con.size() - 1); r %= gt[i - 1];
        printf("%d%c", con[idx], i == 1 ? '\n' : ' ');
        con.erase(con.begin() + idx);
    }
    vector<bool> dung(n + 1, false);
    ll stt = 0;
    for (int i = 1; i <= n; i++) {
        int p; scanf("%d", &p);
        int nho = 0; for (int v = 1; v < p; v++) if (!dung[v]) nho++;
        stt += nho * gt[n - i];
        dung[p] = true;
    }
    printf("%lld\n", stt);
}
