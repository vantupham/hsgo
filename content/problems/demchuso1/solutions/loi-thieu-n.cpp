// LỜI GIẢI SAI: đếm các số từ 1 đến N − 1 (quên chính số N): ở hàng cur = d lại cộng thap thay vì thap + 1.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMCHUSO1.INP", "r", stdin);
    freopen("DEMCHUSO1.OUT", "w", stdout);
    ll n; int d; cin >> n >> d; ll r = 0;
    for (ll p = 1; p <= n; p *= 10) { ll cao = n / p / 10, cur = n / p % 10, thap = n % p; r += cao * p; if (cur > d) r += p; else if (cur == d) r += thap; if (p > n / 10) break; }
    cout << r << "\n";
}
