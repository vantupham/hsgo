// Subtask 1: k <= 1e6. Ghép trực tiếp dãy đủ dài.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("CHUSOK.INP", "r", stdin);
    freopen("CHUSOK.OUT", "w", stdout);
    string s;
    for (int x = 1; s.size() < 1000005; x++) s += to_string(x);
    int q; scanf("%d", &q);
    while (q--) { long long k; scanf("%lld", &k); printf("%c\n", s[k - 1]); }
}
