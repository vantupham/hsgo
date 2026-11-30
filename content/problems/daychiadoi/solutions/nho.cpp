// Cách khác, cũng đúng: đệ quy theo định nghĩa CÓ NHỚ (map). Mỗi tầng chỉ có tối đa hai giá trị khác nhau
// (f(k) và f(k + 1)) nên chỉ khoảng 2·log₂N trạng thái mỗi câu hỏi. Xóa map sau mỗi câu hỏi để bộ nhớ không phình.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
map<ll, ll> nho;
ll f(ll n) {
    if (n < 2) return n;
    auto it = nho.find(n);
    if (it != nho.end()) return it->second;
    ll r = n % 2 == 0 ? f(n / 2) : f(n / 2) + f(n / 2 + 1);
    return nho[n] = r;
}
int main() {
    freopen("DAYCHIADOI.INP", "r", stdin);
    freopen("DAYCHIADOI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", f(n)); nho.clear(); }
}
