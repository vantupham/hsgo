// Subtask 1: thử k = 1, 2, 3, … tới khi N · k là số chính phương (k không vượt N vì N · N luôn chính phương).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
bool chinhPhuong(ll x) { ll r = (ll)sqrt((double)x); while (r * r > x) r--; while ((r + 1) * (r + 1) <= x) r++; return r * r == x; }
int main() {
    freopen("BUPCHINHPHUONG.INP", "r", stdin);
    freopen("BUPCHINHPHUONG.OUT", "w", stdout);
    int q; scanf("%d", &q);
    while (q--) { ll n; scanf("%lld", &n); ll k = 1; while (!chinhPhuong(n * k)) k++; printf("%lld\n", k); }
}
