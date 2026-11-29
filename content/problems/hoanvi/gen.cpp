// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 1e5, bậc <= 1e18;  3: N <= 1e6, bậc tùy ý.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? rnd(1, 8) : g == 2 ? (seed <= 2 ? 100000 : rnd(1, 100000)) : (seed <= 2 ? 1000000 : rnd(1, 1000000));
    vector<int> lens;
    int rest = n;
    if (g == 3 && seed % 2) {                                        // các chu trình có độ dài là số nguyên tố khác nhau: bậc khổng lồ
        vector<int> pr; for (int x = 2; (int)pr.size() < 2000; x++) { bool ok = true; for (int d = 2; d * d <= x; d++) if (x % d == 0) ok = false; if (ok) pr.push_back(x); }
        for (int x : pr) { if (x > rest) break; lens.push_back(x); rest -= x; }
    } else if (g == 2) {                                             // độ dài là ước của 720720 = BCNN(1..16): bậc nhỏ
        const int D[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 720, 5040, 720720};
        while (rest > 0) { int L = min(rest, D[rnd(0, seed % 2 ? 18 : 15)]); if (720720 % L) L = 1; lens.push_back(L); rest -= L; }
    }
    while (rest > 0) { int L = min(rest, rnd(1, g == 1 ? 8 : seed % 3 == 0 ? 1000 : 50)); if (g == 2 && 720720 % L) L = 1; lens.push_back(L); rest -= L; }
    vector<int> v(n); iota(v.begin(), v.end(), 1); shuffle(v.begin(), v.end(), rng);
    vector<int> p(n + 1); int pos = 0;
    for (int L : lens) { for (int k = 0; k < L; k++) p[v[pos + k]] = v[pos + (k + 1) % L]; pos += L; }
    printf("%d\n", n);
    for (int i = 1; i <= n; i++) printf("%d%c", p[i], i == n ? '\n' : ' ');
}
