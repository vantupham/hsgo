// Subtask 1: lưu các kiện trong vector, mỗi thao tác quét cả vector. O(Q²).
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("KHOCAN.INP", "r", stdin);
    freopen("KHOCAN.OUT", "w", stdout);
    int q; scanf("%d", &q);
    vector<long long> kho;
    while (q--) {
        char c; long long w; scanf(" %c %lld", &c, &w);
        if (c == '+') kho.push_back(w);
        else if (c == '-') { for (size_t i = 0; i < kho.size(); i++) if (kho[i] == w) { kho[i] = kho.back(); kho.pop_back(); break; } }
        else { long long b = -1; for (long long x : kho) if (x >= w && (b < 0 || x < b)) b = x; printf("%lld\n", b); }
    }
}
