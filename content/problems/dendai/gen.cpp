// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 10^6.
// seed 1: K ≈ N/2, ngẫu nhiên (đáp án dài, duyệt từng l chậm);  2: K = 0;  3: K = N (toàn bộ);
// còn lại: các cụm 1 dài xen số 0 lẻ tẻ, K nhỏ.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 61);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 1000000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    string s(n, '1');
    int k;
    if (seed == 1) { for (auto& c : s) c = rnd(0, 1) ? '1' : '0'; k = n / 2; }
    else if (seed == 2) { for (auto& c : s) c = rnd(0, 2) ? '1' : '0'; k = 0; }
    else if (seed == 3) { for (auto& c : s) c = rnd(0, 1) ? '1' : '0'; k = n; }
    else {
        int p = (int)rnd(2, 30);
        for (auto& c : s) c = rnd(0, p) ? '1' : '0';
        k = (int)rnd(0, 8); if (seed % 3 == 0) k = (int)rnd(0, n);
    }
    printf("%d %d\n%s\n", n, k, s.c_str());
}
