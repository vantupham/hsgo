// LỜI GIẢI SAI: sàng trên đoạn đúng nhưng quên rằng 1 không phải số nguyên tố (đoạn bắt đầu từ L = 1).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 1000000;
vector<int> nguyenTo;
int main() {
    freopen("SANGDOAN.INP", "r", stdin);
    freopen("SANGDOAN.OUT", "w", stdout);
    vector<char> hop(M + 1, 0);
    for (int i = 2; i <= M; i++) { if (hop[i]) continue; nguyenTo.push_back(i); for (ll j = (ll)i * i; j <= M; j += i) hop[j] = 1; }
    int q; scanf("%d", &q);
    while (q--) {
        ll L, R; scanf("%lld %lld", &L, &R);
        vector<char> h(R - L + 1, 0);
        for (int p : nguyenTo) { if ((ll)p * p > R) break; for (ll x = max((ll)p * p, (L + p - 1) / p * p); x <= R; x += p) h[x - L] = 1; }
        int c = 0; for (char v : h) c += !v;
        printf("%d\n", c);
    }
}
