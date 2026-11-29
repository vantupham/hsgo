// gen <nhóm 1..3> <seed>.  1: T <= 3600, cùng ngày;  2: T <= 1e9;  3: T <= 1e18
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 11400714819323198485ull + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    long long cur = rnd(0, 86399), T;
    if (g == 1) {
        if (seed == 1) { cur = 0; T = 0; }
        else if (seed == 2) { cur = 86399 - 3600; T = 3600; }          // tới đúng 23:59:59
        else { cur = rnd(0, 86399 - 1); T = rnd(0, min(3600LL, 86399 - cur)); }
    } else {
        long long maxT = g == 2 ? 1000000000LL : 1000000000000000000LL;
        if (seed == 1) T = maxT;
        else if (seed == 2) { cur = 86399; T = 1; }                     // 23:59:59 + 1 giây
        else if (seed == 3) T = 86400LL * rnd(1, maxT / 86400);          // tròn ngày
        else T = rnd(0, maxT);
    }
    printf("%02lld:%02lld:%02lld\n%lld\n", cur / 3600, cur % 3600 / 60, cur % 60, T);
}
