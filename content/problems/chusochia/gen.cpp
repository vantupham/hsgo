// gen <nhóm 1..2> <seed>.  1: B <= 10^6;  2: B <= 10^18.  0 <= A <= B, 1 <= K <= 100.
// seed 1: A có tổng chữ số chia hết cho K (bẫy lệch một);  2: K nhỏ (2..10);  3: đoạn ngắn;  4: A = 0;  còn lại: ngẫu nhiên.
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x9E3779B97F4A7C15ull + g * 7717);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    ll MB = g == 1 ? 1000000 : 1000000000000000000LL;
    int t = seed <= 4 ? seed : (int)rnd(1, 5);
    int K = t == 2 ? (int)rnd(2, 10) : (int)rnd(1, g == 1 ? 40 : 100);
    ll B = seed <= 4 ? MB - rnd(0, 1000) : rnd(1, MB), A;
    if (t == 3) A = max(0LL, B - rnd(0, 1000));
    else if (t == 4) A = 0;
    else A = rnd(0, B);
    if (t == 1) {                                   // đẩy A lên số gần nhất có tổng chữ số chia hết cho K
        auto cs = [](ll x) { ll s = 0; while (x) { s += x % 10; x /= 10; } return s; };
        for (int it = 0; it < 100000 && A < B && cs(A) % K != 0; it++) A++;
    }
    printf("%lld %lld %d\n", A, B, K);
}
