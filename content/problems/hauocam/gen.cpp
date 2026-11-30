// gen <nhóm 1..2> <seed>.  1: N <= 8;  2: N <= 13.
// seed 1: bàn trống (không ô hỏng);  2: ít ô hỏng (~5%);  3: nhiều ô hỏng (~25%);  còn lại: N ngẫu nhiên, tỉ lệ ô hỏng ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 199);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 8 : 13;
    int n = seed <= 3 ? M : (int)rnd(max(1, M - 4), M);
    int p = seed == 1 ? 0 : seed == 2 ? 5 : seed == 3 ? 25 : (int)rnd(0, 30);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        string s(n, '.');
        for (auto& c : s) if (rnd(0, 99) < p) c = '#';
        puts(s.c_str());
    }
}
