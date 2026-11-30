// gen <nhóm 1..2> <seed>.  1: N <= 6;  2: N <= 10.  seed 1, 2: N lớn nhất, ngẫu nhiên;  3: đã đúng (0 lần);  4: ngược hoàn toàn (1 lần);
// còn lại: N ngẫu nhiên, hoán vị ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 331);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 6 : 10;
    int n = seed <= 4 ? M : (int)rnd(1, M);
    vector<int> a(n); iota(a.begin(), a.end(), 1);
    if (seed == 4) reverse(a.begin(), a.end());
    else if (seed != 3) for (int i = n - 1; i > 0; i--) swap(a[i], a[rnd(0, i)]);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
