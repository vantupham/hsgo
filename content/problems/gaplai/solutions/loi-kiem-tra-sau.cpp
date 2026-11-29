// LỜI GIẢI SAI: nhân xong mới kiểm tra "l > 10^18". Khi đã tràn, kết quả bị quấn vòng thành một số
// bất kỳ (có thể âm hoặc nhỏ), nên phép kiểm tra không còn ý nghĩa.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll LIM = 1000000000000000000LL;
ll ucln(ll a, ll b) { while (b) { ll r = a % b; a = b; b = r; } return a; }
int main() {
    freopen("GAPLAI.INP", "r", stdin);
    freopen("GAPLAI.OUT", "w", stdout);
    int n; scanf("%d", &n);
    unsigned long long l = 1; bool vuot = false;
    for (int i = 0; i < n; i++) {
        ll t; scanf("%lld", &t);
        if (vuot) continue;
        l = l / ucln(l, t) * t;
        if (l > (unsigned long long)LIM) vuot = true;
    }
    printf("%lld\n", vuot ? -1LL : (ll)l);
}
