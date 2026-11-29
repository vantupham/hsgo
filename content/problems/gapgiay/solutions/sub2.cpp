// Subtask 1-2: dựng xâu theo đúng định nghĩa S(n+1) = S(n) + "L" + đảo(lật(S(n))). Độ dài 2^N - 1.
#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("GAPGIAY.INP", "r", stdin);
    freopen("GAPGIAY.OUT", "w", stdout);
    int n, q; scanf("%d %d", &n, &q);
    string s = "L";
    for (int i = 2; i <= n; i++) {
        string t = s;
        reverse(t.begin(), t.end());
        for (char& c : t) c = (c == 'L') ? 'U' : 'L';
        s += 'L';
        s += t;
    }
    while (q--) { long long k; scanf("%lld", &k); printf("%c\n", s[k - 1]); }
}
