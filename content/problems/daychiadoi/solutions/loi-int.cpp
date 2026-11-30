// LỜI GIẢI SAI: giữ (f(k), f(k + 1)) bằng int — f(N) tới khoảng 2·10¹² tràn int khi N lớn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    freopen("DAYCHIADOI.INP", "r", stdin);
    freopen("DAYCHIADOI.OUT", "w", stdout);
    int q; scanf("%d", &q);
    string out;
    while (q--) {
        ll n; scanf("%lld", &n);
        int a = 0, b = 1;
        for (int bit = 62; bit >= 0; bit--) {
            if (n >> bit & 1) a = a + b;
            else b = a + b;
        }
        out += to_string(a); out += '\n';
    }
    fputs(out.c_str(), stdout);
}
