// Subtask 1: N < 100 — chỉ có hàng chục và hàng đơn vị.
#include <bits/stdc++.h>
using namespace std;
const string CS[] = {"không", "một", "hai", "ba", "bốn", "năm", "sáu", "bảy", "tám", "chín"};
string doc(int n) {
    int b = n / 10, c = n % 10;
    if (b == 0) return CS[c];
    string r = b == 1 ? "mười" : CS[b] + " mươi";
    if (c == 0) return r;
    if (c == 5) return r + " lăm";
    if (c == 1 && b >= 2) return r + " mốt";
    return r + " " + CS[c];
}
int main() {
    freopen("DOCSO.INP", "r", stdin);
    freopen("DOCSO.OUT", "w", stdout);
    int q; cin >> q; while (q--) { int n; cin >> n; cout << doc(n) << "\n"; }
}
