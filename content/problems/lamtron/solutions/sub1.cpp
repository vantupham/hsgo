// Subtask 1: K = 0, X < 10^9 — đọc phần nguyên bằng long long, nhìn chữ số đầu tiên sau dấu chấm.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("LAMTRON.INP", "r", stdin);
    freopen("LAMTRON.OUT", "w", stdout);
    int q; cin >> q;
    while (q--) {
        string x; int k; cin >> x >> k;
        size_t p = x.find('.');
        long long n = stoll(x.substr(0, p));
        if (p != string::npos && x[p + 1] >= '5') n++;
        cout << n << "\n";
    }
}
