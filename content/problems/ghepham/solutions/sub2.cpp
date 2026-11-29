// Subtask 2: ghép M lệnh thành một hàm a·x + b cho một lượt, rồi áp dụng K lần: O(M + K).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P = 1000000007;
int main() {
    freopen("GHEPHAM.INP", "r", stdin);
    freopen("GHEPHAM.OUT", "w", stdout);
    int m; ll x, k; scanf("%d %lld %lld", &m, &x, &k);
    ll a = 1, b = 0;
    for (int i = 0; i < m; i++) {
        char op; ll c; scanf(" %c %lld", &op, &c);
        if (op == '+') b = (b + c) % P;
        else { a = a * c % P; b = b * c % P; }
    }
    for (ll t = 0; t < k; t++) x = (a * x + b) % P;
    printf("%lld\n", x);
}
