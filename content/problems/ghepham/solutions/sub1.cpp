// Subtask 1: mô phỏng đúng như đề, K lượt × M lệnh.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
int main() {
    freopen("GHEPHAM.INP", "r", stdin);
    freopen("GHEPHAM.OUT", "w", stdout);
    int m; ll x, k; scanf("%d %lld %lld", &m, &x, &k);
    vector<char> op(m); vector<ll> c(m);
    for (int i = 0; i < m; i++) scanf(" %c %lld", &op[i], &c[i]);
    for (ll t = 0; t < k; t++)
        for (int i = 0; i < m; i++) x = op[i] == '+' ? (x + c[i]) % P : x * c[i] % P;
    printf("%lld\n", x);
}
