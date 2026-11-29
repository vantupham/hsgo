// Subtask 1: hàng đợi từng ĐƠN VỊ hàng (mỗi đơn vị lưu giá của nó).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHOHANG.INP", "r", stdin);
    freopen("KHOHANG.OUT", "w", stdout);
    int m; cin >> m;
    deque<long long> units;
    for (int i = 0; i < m; i++) {
        char t; cin >> t;
        if (t == 'N') { long long q, p; cin >> q >> p; for (long long k = 0; k < q; k++) units.push_back(p); continue; }
        long long q; cin >> q;
        if (q > (long long)units.size()) { cout << "THIEU\n"; continue; }
        long long cost = 0;
        while (q--) { cost += units.front(); units.pop_front(); }
        cout << cost << "\n";
    }
}
