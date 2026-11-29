// Subtask 2: bcnn(a, b) = a / gcd(a, b) · b, không kiểm tra vượt 10^18 (đề bảo đảm đáp án <= 10^18).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ucln(ll a, ll b) { while (b) { ll r = a % b; a = b; b = r; } return a; }
int main() {
    freopen("GAPLAI.INP", "r", stdin);
    freopen("GAPLAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    ll l = 1;
    for (int i = 0; i < n; i++) { ll t; scanf("%lld", &t); l = l / ucln(l, t) * t; }
    printf("%lld\n", l);
}
