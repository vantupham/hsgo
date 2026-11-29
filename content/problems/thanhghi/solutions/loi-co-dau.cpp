// LỜI GIẢI SAI: lưu x bằng long long (có dấu) — khi bit 63 bật, VALUE in ra số âm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THANHGHI.INP", "r", stdin);
    freopen("THANHGHI.OUT", "w", stdout);
    long long x = 0; int q; cin >> q;
    while (q--) { string s; int i = 0; cin >> s; if (s == "SET" || s == "CLR" || s == "FLIP" || s == "GET") cin >> i;
        if (s == "SET") x |= 1LL << i; else if (s == "CLR") x &= ~(1LL << i); else if (s == "FLIP") x ^= 1LL << i;
        else if (s == "GET") cout << ((x >> i) & 1) << "\n"; else if (s == "COUNT") cout << __builtin_popcountll(x) << "\n"; else cout << x << "\n"; }
}
