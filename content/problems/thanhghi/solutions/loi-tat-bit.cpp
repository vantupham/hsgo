// LỜI GIẢI SAI: tắt bit bằng x &= (1ULL << i) — giữ lại đúng bit i và xóa mọi bit khác (đúng ra là x &= ~(1ULL << i)).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("THANHGHI.INP", "r", stdin);
    freopen("THANHGHI.OUT", "w", stdout);
    unsigned long long x = 0; int q; cin >> q;
    while (q--) { string s; int i = 0; cin >> s; if (s == "SET" || s == "CLR" || s == "FLIP" || s == "GET") cin >> i;
        if (s == "SET") x |= 1ULL << i; else if (s == "CLR") x &= 1ULL << i; else if (s == "FLIP") x ^= 1ULL << i;
        else if (s == "GET") cout << ((x >> i) & 1) << "\n"; else if (s == "COUNT") cout << __builtin_popcountll(x) << "\n"; else cout << x << "\n"; }
}
