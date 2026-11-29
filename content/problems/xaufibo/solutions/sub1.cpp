// Subtask 1: n <= 20 nên dựng hẳn các xâu (F20 dài 6765) rồi lấy ký tự.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("XAUFIBO.INP", "r", stdin);
    freopen("XAUFIBO.OUT", "w", stdout);
    vector<string> F(21); F[1] = "a"; F[2] = "b";
    for (int i = 3; i <= 20; i++) F[i] = F[i - 1] + F[i - 2];
    int q; cin >> q;
    while (q--) {
        int n; long long k; cin >> n >> k;
        if (n > 20) { cout << "?\n"; continue; }      // không dựng nổi
        cout << F[n][k - 1] << "\n";
    }
}
