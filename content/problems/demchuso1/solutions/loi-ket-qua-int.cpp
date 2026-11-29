// LỜI GIẢI SAI: công thức đúng nhưng biến kết quả kiểu int — với N lớn, đáp án tới khoảng 1,8·10^18 bị tràn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DEMCHUSO1.INP", "r", stdin);
    freopen("DEMCHUSO1.OUT", "w", stdout);
    ll n; int d; cin >> n >> d; int r = 0;
    for (ll p = 1; p <= n; p *= 10) { ll cao = n / p / 10, cur = n / p % 10, thap = n % p; r += cao * p; if (cur > d) r += p; else if (cur == d) r += thap + 1; if (p > n / 10) break; }
    cout << r << "\n";
}
