// Subtask 1: không giao dịch nào cần thối tiền (đưa đúng tiền hoặc thiếu).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("MAYNUOC.INP", "r", stdin);
    freopen("MAYNUOC.OUT", "w", stdout);
    const int D[6] = {1, 2, 5, 10, 20, 50};
    long long c[6]; for (auto& x : c) cin >> x;
    int n; cin >> n;
    while (n--) {
        long long p, in[6], total = 0; cin >> p;
        for (int j = 0; j < 6; j++) { cin >> in[j]; total += in[j] * D[j]; }
        if (total < p) { cout << "THIEU\n"; continue; }
        for (int j = 0; j < 6; j++) c[j] += in[j];
        cout << "OK 0 0 0 0 0 0\n";
    }
    for (int j = 0; j < 6; j++) cout << c[j] << (j == 5 ? '\n' : ' ');
}
