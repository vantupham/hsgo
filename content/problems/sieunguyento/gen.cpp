// gen <nhóm 1..2> <seed>.  1: B <= 1e5;  2: B <= 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x94D049BB133111EBull + g);
    ll mx = g == 1 ? 100000 : 1000000000;
    ll a, b;
    if (seed == 1) { a = 1; b = mx; }
    else if (seed == 2) { a = 1; b = g == 1 ? 200 : 100000000; }
    else { a = 1 + rng() % mx; b = 1 + rng() % mx; if (a > b) swap(a, b); if (seed % 2) a = 1 + rng() % 20; }
    printf("%lld %lld\n", a, b);
}
