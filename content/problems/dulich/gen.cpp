// gen <nhóm 1..3> <seed>.  1: N <= 8;  2: N <= 13, chi phí đa dạng;  3: N <= 13, chi phí gần bằng nhau.
// Kiểu chi phí: 1 ngẫu nhiên lớn; 2 điểm trên mặt phẳng, khoảng cách Manhattan (đối xứng); 3 gần bằng nhau (1000..1010);
// 4 không đối xứng, nhỏ. Nhóm 1, 2 dùng kiểu 1, 2, 4; nhóm 3 dùng kiểu 3. Có N = 1, 2.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 229);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 8 : 13;
    int n = seed <= 3 ? M : seed == 5 ? 1 : seed == 6 ? 2 : (int)rnd(max(1, M - 3), M);
    int t = g == 3 ? 3 : (seed <= 3 ? (int[]){1, 2, 4}[seed - 1] : (int[]){1, 2, 4}[rnd(0, 2)]);
    if (g == 1 && seed == 4) t = 3;
    vector<ll> x(n), y(n);
    for (int i = 0; i < n; i++) { x[i] = rnd(0, 1000); y[i] = rnd(0, 1000); }
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            ll v;
            if (i == j) v = 0;
            else if (t == 1) v = rnd(1, 1000000);
            else if (t == 2) v = max(1LL, llabs(x[i] - x[j]) + llabs(y[i] - y[j]));
            else if (t == 3) v = rnd(1000, 1010);
            else v = rnd(1, 1000);
            printf("%lld%c", v, j + 1 == n ? '\n' : ' ');
        }
    }
}
