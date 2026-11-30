// gen <nhóm 1..2> <seed>.  1: N <= 200;  2: N <= 5000.  Có nhiều bộ ba suy biến (a + b = c), giá trị gần nhau (gần như mọi bộ ba).
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937_64 rng(seed * 0x5DEECE66Dull + g * 11);
    auto rnd = [&](ll l, ll r) { return (ll)(rng() % (unsigned long long)(r - l + 1)) + l; };
    int M = g == 1 ? 200 : 5000;
    int n = seed <= 3 ? M : (int)rnd(3, M);
    int t = (seed - 1) % 4;
    vector<ll> a(n);
    if (t == 0) for (auto& v : a) v = rnd(500000000, 1000000000);          // gần như mọi bộ ba là tam giác: đáp án rất lớn
    else if (t == 1) for (auto& v : a) v = rnd(1, 20);                     // nhiều bộ suy biến
    else if (t == 2) { for (int i = 0; i < n; i++) a[i] = i < 40 ? (i < 2 ? 1 : a[i - 1] + a[i - 2]) % 1000000000 + 1 : rnd(1, 1000000000); }   // kiểu Fibonacci
    else for (auto& v : a) v = rnd(1, 1000000000);
    shuffle(a.begin(), a.end(), rng);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) printf("%lld%c", a[i], i + 1 == n ? '\n' : ' ');
}
