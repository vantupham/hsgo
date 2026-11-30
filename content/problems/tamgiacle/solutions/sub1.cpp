// Subtask 1: dựng tam giác Pascal theo modulo 2 tới 2000 hàng, đếm số lẻ của từng hàng rồi cộng dồn.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("TAMGIACLE.INP", "r", stdin);
    freopen("TAMGIACLE.OUT", "w", stdout);
    const int M = 2000;
    vector<long long> dem(M + 1, 0);
    vector<int> hang = {1};
    for (int i = 0; i < M; i++) {
        dem[i + 1] = dem[i] + count(hang.begin(), hang.end(), 1);
        vector<int> moi(hang.size() + 1);
        moi[0] = moi[hang.size()] = 1;
        for (size_t j = 1; j < hang.size(); j++) moi[j] = hang[j - 1] ^ hang[j];
        hang = moi;
    }
    int q; scanf("%d", &q);
    while (q--) { long long n; scanf("%lld", &n); printf("%lld\n", dem[n] % 1000000007); }
}
