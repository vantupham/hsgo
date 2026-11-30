// gen <nhóm 1..3> <seed>.  1: M, N <= 50;  2: M, N <= 300;  3: M, N <= 3000.
// seed 1: cây dày (30%), T = 0 — đáp án nhỏ, thử cạnh từ lớn xuống rất chậm;  2: cây vừa (5%), T nhỏ;
// 3: toàn cây, T = 0 (đáp án 0);  còn lại: mật độ và T ngẫu nhiên, có lúc thưa (đáp án lớn), có lúc lưới không vuông.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 107);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int MS = g == 1 ? 50 : g == 2 ? 300 : 3000;
    int m = seed <= 3 ? MS : (int)rnd(1, MS), n = seed <= 3 ? MS : (int)rnd(1, MS);
    int dens;   // phần nghìn
    ll t;
    if (seed == 1) { dens = 300; t = 0; }
    else if (seed == 2) { dens = 50; t = rnd(1, 4); }
    else if (seed == 3) { dens = 1000; t = 0; }
    else { dens = (int)rnd(0, 3) == 0 ? (int)rnd(0, 5) : (int)rnd(10, 600); t = rnd(0, 3) == 0 ? 0 : rnd(0, max(1LL, (ll)m * n / 50)); }
    printf("%d %d %lld\n", m, n, t);
    string s(n, '0');
    for (int i = 0; i < m; i++) {
        for (auto& c : s) c = rnd(0, 999) < dens ? '1' : '0';
        puts(s.c_str());
    }
}
