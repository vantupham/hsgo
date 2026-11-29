// gen <nhóm 1..2> <seed>.  1: M = 1, không bỏ trống;  2: M <= 1000, có bỏ trống.  K <= 100, N <= 1e5
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int m = g == 1 ? 1 : (seed <= 2 ? 1000 : rnd(1, 1000)), k = seed <= 2 ? 100 : rnd(1, 100);
    int n = seed <= 2 ? 100000 : rnd(1, 100000);
    vector<string> ma(m), key(m);
    set<int> used; for (int i = 0; i < m; i++) { int c; do c = rnd(100, 9999); while (used.count(c)); used.insert(c); ma[i] = to_string(c);
        for (int j = 0; j < k; j++) key[i] += char('A' + rnd(0, 3)); }
    printf("%d %d\n", m, k);
    for (int i = 0; i < m; i++) printf("%s %s\n", ma[i].c_str(), key[i].c_str());
    printf("%d\n", n);
    for (int t = 0; t < n; t++) {
        int i = rnd(0, m - 1); string s = key[i];
        int wrong = rnd(0, k);
        for (int j = 0; j < k; j++) if (rnd(0, k - 1) < wrong) s[j] = g == 2 && rnd(0, 2) == 0 ? '.' : char('A' + rnd(0, 3));
        printf("%s %s\n", ma[i].c_str(), s.c_str());
    }
}
