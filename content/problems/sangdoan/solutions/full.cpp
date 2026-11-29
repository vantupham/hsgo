// Sàng trên đoạn — hợp số x <= R luôn có ước nguyên tố p <= √R <= 10^6.
// 1. Sàng thường tìm mọi số nguyên tố p <= 10^6.
// 2. Với mỗi đoạn [L, R]: mảng hop[0..R−L] (hop[i] ứng với số L + i). Với mỗi p (p·p <= R), gạch các bội
//    của p trong đoạn, bắt đầu từ max(p·p, bội nhỏ nhất của p mà >= L). Bắt đầu từ p·p để không gạch
//    nhầm chính p khi p nằm trong đoạn (các bội nhỏ hơn p·p đã bị gạch bởi ước nhỏ hơn).
// 3. Số 1 không phải số nguyên tố.
// O(10^6 log log 10^6 + Q · ((R − L) log log R + π(√R))).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M = 1000000;
vector<int> nguyenTo;
int demTrenDoan(ll L, ll R) {
    vector<char> hop(R - L + 1, 0);
    for (int p : nguyenTo) {
        if ((ll)p * p > R) break;
        ll dau = max((ll)p * p, (L + p - 1) / p * p);
        for (ll x = dau; x <= R; x += p) hop[x - L] = 1;
    }
    if (L == 1) hop[0] = 1;
    int c = 0;
    for (char h : hop) c += !h;
    return c;
}
int main() {
    freopen("SANGDOAN.INP", "r", stdin);
    freopen("SANGDOAN.OUT", "w", stdout);
    vector<char> hop(M + 1, 0);
    for (int i = 2; i <= M; i++) {
        if (hop[i]) continue;
        nguyenTo.push_back(i);
        for (ll j = (ll)i * i; j <= M; j += i) hop[j] = 1;
    }
    int q; scanf("%d", &q);
    while (q--) { ll l, r; scanf("%lld %lld", &l, &r); printf("%d\n", demTrenDoan(l, r)); }
}
