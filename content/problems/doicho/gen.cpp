// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 2e5.  Nhiều chu trình ngắn, một chu trình dài, dãy đã sắp xếp.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x9E3779B9u + g * 23);
    auto rnd = [&](long long l, long long r) { return (long long)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 8 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    set<long long> s; while ((int)s.size() < n) s.insert(rnd(-1000000000, 1000000000));
    vector<long long> v(s.begin(), s.end());                    // tăng dần
    int t = (seed - 1) % 4;
    if (t == 0) shuffle(v.begin(), v.end(), rng);
    else if (t == 1) { for (int i = 0; i + 1 < n; i += 2) if (rnd(0, 1)) swap(v[i], v[i + 1]); }      // nhiều chu trình độ dài 2
    else if (t == 2) { if (n > 1) rotate(v.begin(), v.begin() + 1, v.end()); }                       // một chu trình dài N
    // t == 3: đã sắp xếp
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", v[i], i + 1 == n ? '\n' : ' ');
}
