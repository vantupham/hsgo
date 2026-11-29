// gen <nhóm 1..2> <seed>.  1: 2000 <= y <= 2100;  2: 1 <= y <= 1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g);
    int m = (int)(rng() % 12) + 1; long long y;
    if (g == 1) y = 2000 + (long long)(rng() % 101);
    else { const long long Y[] = {1, 1582, 1900, 1000000000, 999999999, 400}; y = seed <= 6 ? Y[seed - 1] : 1 + (long long)(rng() % 1000000000); }
    if (seed == 2) m = 2;
    printf("%d %lld\n", m, y);
}
