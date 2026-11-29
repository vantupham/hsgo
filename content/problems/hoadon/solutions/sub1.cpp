// Subtask 1: số nhỏ, int đủ. Vẫn làm tròn bằng số nguyên.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("HOADON.INP", "r", stdin);
    freopen("HOADON.OUT", "w", stdout);
    int n; cin >> n;
    int s = 0;
    for (int i = 0; i < n; i++) { int p, q; cin >> p >> q; s += p * q; }
    cout << s << " " << (11 * s + 5) / 10 << "\n";
}
