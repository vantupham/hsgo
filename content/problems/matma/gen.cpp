// gen <nhóm 1..2> <seed>.  1: N <= 6;  2: N <= 10.
// seed 1: N lớn nhất, K nhỏ (nhiều mật mã, cách duyệt mọi số không bỏ qua được nhiều);  2: N lớn nhất, K lớn;  3: K = 1;
// 4: K rất lớn (không có mật mã);  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 251);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 6 : 10;
    int n = seed <= 4 ? M : (int)rnd(1, M);
    ll k = seed == 1 ? rnd(2, 20) : seed == 2 ? rnd(100000, 1000000) : seed == 3 ? 1 : seed == 4 ? 1000000000 : rnd(1, 2) == 1 ? rnd(1, 100) : rnd(1, 1000000000);
    if (seed == 4 && g == 2) k = 999999937;   // số nguyên tố lớn: có rất ít hoặc không có bội có chữ số khác nhau
    printf("%d %lld\n", n, k);
}
