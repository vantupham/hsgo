// gen <nhóm 1..2> <seed>.  1: 2 <= N <= 1000;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1597334677u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 2 ? mx : rnd(2, mx);
    if (seed == 3) n = 2;
    vector<int> a(n);
    iota(a.begin(), a.end(), 1);
    int thieu = rnd(1, n), lap;
    do lap = rnd(1, n); while (lap == thieu);
    if (seed == 1) { thieu = n; lap = 1; }
    if (seed == 2) { thieu = 1; lap = n; }
    for (auto& x : a) if (x == thieu) x = lap;
    shuffle(a.begin(), a.end(), rng);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
