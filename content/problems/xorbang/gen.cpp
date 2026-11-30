// gen <nhóm 1..2> <seed>.  1: N <= 3000;  2: N <= 2·10^5.
// seed 1: toàn số 0, X = 0 (mọi đoạn đều thỏa);  2: giá trị trong [0, 3], X nhỏ;  3: giá trị lớn, X = XOR của một đoạn đầu dãy;
// còn lại: giá trị trong [0, 2^b), X ngẫu nhiên hoặc lấy từ một đoạn có sẵn.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 101);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 3000 : 200000;
    int n = seed <= 3 ? M : (int)rnd(1, M);
    int bits = seed == 1 ? 0 : seed == 2 ? 2 : seed == 3 ? 20 : (int)rnd(1, 20);
    vector<int> a(n);
    for (auto& v : a) v = bits ? (int)rnd(0, (1 << bits) - 1) : 0;
    int x;
    if (seed == 1) x = 0;
    else if (seed == 2) x = (int)rnd(0, 3);
    else if (seed == 3 || seed % 2 == 0) { int r = (int)rnd(0, min(n - 1, 30)); x = 0; for (int i = 0; i <= r; i++) x ^= a[i]; }   // đoạn bắt đầu từ công tắc 1
    else x = (int)rnd(0, (1 << bits) - 1);
    printf("%d %d\n", n, x);
    for (int i = 0; i < n; i++) printf("%d%c", a[i], i + 1 == n ? '\n' : ' ');
}
