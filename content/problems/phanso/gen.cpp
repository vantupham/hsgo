// gen <nhóm 1..2> <seed>.  1: chỉ + và *;  2: cả + - * /.  Q <= 1e5; 0 <= tử <= 1e9, 1 <= mẫu <= 1e9
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0xD1B54A32D192ED03ull + g);
    auto rnd = [&](ll l, ll r) { return l + (ll)(rng() % (unsigned long long)(r - l + 1)); };
    int q = seed <= 2 ? 100000 : (int)rnd(1, 100000);
    ll mx = seed % 2 ? 1000000000 : 30;
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        char op = g == 1 ? "+*"[rnd(0, 1)] : "+-*/"[rnd(0, 3)];
        ll a = rnd(0, mx), b = rnd(1, mx), c = rnd(op == '/' ? 1 : 0, mx), d = rnd(1, mx);
        if (op == '-' && rnd(0, 1)) { a = rnd(0, mx / 2); c = rnd(mx / 2, mx); b = d = rnd(1, mx); }     // kết quả âm
        printf("%lld %lld %c %lld %lld\n", a, b, op, c, d);
    }
}
