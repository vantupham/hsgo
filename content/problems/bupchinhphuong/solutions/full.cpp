// Bù thành số chính phương — một số là chính phương khi và chỉ khi mọi số mũ trong phân tích thừa số đều CHẴN.
// N = Π p^e. Nhân thêm k: số mũ của p thành e + (số mũ của p trong k). Muốn chẵn và k nhỏ nhất thì k chỉ chứa
// đúng các p có e LẺ, mỗi p một lần: k = tích các thừa số nguyên tố có số mũ lẻ.
// Phân tích bằng thử ước tới √N (nhớ thừa số còn lại > 1, số mũ 1 — lẻ). O(√N) mỗi câu hỏi.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll bu(ll n) {
    ll k = 1;
    for (ll p = 2; p * p <= n; p++) {
        if (n % p) continue;
        int e = 0;
        while (n % p == 0) { n /= p; e++; }
        if (e % 2) k *= p;
    }
    if (n > 1) k *= n;
    return k;
}
int main() {
    freopen("BUPCHINHPHUONG.INP", "r", stdin);
    freopen("BUPCHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); printf("%lld\n", bu(n)); }
}
