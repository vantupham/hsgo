// Subtask 1: thử mọi cặp nhát cắt (i, j) và so sánh bằng tiền tố. O(N²).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("CHIABA.INP", "r", stdin);
    freopen("CHIABA.OUT", "w", stdout);
    int n; scanf("%d", &n);
    vector<ll> p(n + 1, 0);
    for (int i = 1; i <= n; i++) { ll x; scanf("%lld", &x); p[i] = p[i - 1] + x; }
    ll dem = 0;
    for (int i = 1; i <= n - 2; i++)
        for (int j = i + 1; j <= n - 1; j++)
            if (p[i] == p[j] - p[i] && p[i] == p[n] - p[j]) dem++;
    printf("%lld\n", dem);
}
