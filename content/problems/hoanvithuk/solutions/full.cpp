// Hoán vị thứ K — có (N − 1)! hoán vị bắt đầu bằng mỗi số. Với K' = K − 1 (đếm từ 0): số đầu tiên là số nhỏ thứ ⌊K' / (N − 1)!⌋
// trong các số chưa dùng; còn lại K' mod (N − 1)!, làm tiếp với N − 1 số. Ngược lại, số thứ tự của P bằng 1 + Σ (số các số
// chưa dùng nhỏ hơn Pᵢ) · (N − i)!. Không phải sinh lần lượt K hoán vị (K tới 20! ≈ 2.4·10^18). 20! vẫn vừa long long.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("HOANVITHUK.INP", "r", stdin);
    freopen("HOANVITHUK.OUT", "w", stdout);
    int n; ll k; scanf("%d %lld", &n, &k);
    vector<ll> gt(n + 1, 1);
    for (int i = 1; i <= n; i++) gt[i] = gt[i - 1] * i;
    // hoán vị thứ k
    vector<int> con; for (int i = 1; i <= n; i++) con.push_back(i);
    ll r = k - 1;
    for (int i = n; i >= 1; i--) {
        ll idx = r / gt[i - 1]; r %= gt[i - 1];
        printf("%d%c", con[idx], i == 1 ? '\n' : ' ');
        con.erase(con.begin() + idx);
    }
    // số thứ tự của P
    vector<bool> dung(n + 1, false);
    ll stt = 1;
    for (int i = 1; i <= n; i++) {
        int p; scanf("%d", &p);
        int nho = 0; for (int v = 1; v < p; v++) if (!dung[v]) nho++;
        stt += nho * gt[n - i];
        dung[p] = true;
    }
    printf("%lld\n", stt);
}
