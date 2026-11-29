// LỜI GIẢI SAI: tính ⌊N / p^k⌋ bằng cách nhân lũy thừa pk *= p. Với p gần 10^6 và N = 10^18: p³ ≈ 10^18 <= N
// nên vòng lặp nhân tiếp p⁴ ≈ 10^24, tràn long long thành số rác.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll soMu(ll n, ll p) { ll v = 0; for (ll pk = p; pk <= n && pk > 0; pk *= p) v += n / pk; return v; }
int main() {
    freopen("SOKHONG.INP", "r", stdin);
    freopen("SOKHONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) {
        ll n, b; scanf("%lld %lld", &n, &b);
        ll kq = LLONG_MAX;
        for (ll p = 2; p * p <= b; p++) { if (b % p) continue; int e = 0; while (b % p == 0) { b /= p; e++; } kq = min(kq, soMu(n, p) / e); }
        if (b > 1) kq = min(kq, soMu(n, b));
        printf("%lld\n", kq);
    }
}
