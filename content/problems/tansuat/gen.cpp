// gen <nhóm 1..2> <seed>.  1: giá trị 0..1000;  2: |a| <= 1e9.  Nhiều giá trị cùng tần suất, xuất hiện không theo thứ tự.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x1B873593u + g);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int n = seed <= 3 ? 200000 : (int)rnd(1, 200000);
    long long lo = g == 1 ? 0 : -1000000000, hi = g == 1 ? 1000 : 1000000000;
    int distinct = seed % 3 == 0 ? (int)rnd(1, 20) : seed % 3 == 1 ? (int)rnd(100, 1000) : n;
    vector<long long> vals(distinct);
    for (auto& v : vals) v = rnd(lo, hi);
    vector<long long> a(n);
    for (auto& x : a) { int i = (int)rnd(0, distinct - 1); if (seed % 2 == 0) i = (int)rnd(0, distinct - 1) % max(1, distinct / 2) * 2 % distinct; x = vals[i]; }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
