// gen <nhóm 1..2> <seed>.  1: chữ thường + dấu cách, 0 <= K <= 25;  2: |K| <= 1e9, ký tự in được bất kỳ.  độ dài <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](long long l, long long r) { return l + (long long)(rng() % (unsigned long long)(r - l + 1)); };
    int n = seed <= 2 ? 1000000 : (int)rnd(1, g == 1 ? 1000 : 1000000);
    long long K = g == 1 ? rnd(1, 25) : rnd(-1000000000, 1000000000);
    if (g == 2 && seed == 1) K = -1000000000;
    if (g == 2 && seed == 3) K = -rnd(1, 25);
    string s;
    for (int i = 0; i < n; i++) {
        if (g == 1) s += rnd(0, 5) == 0 ? ' ' : char('a' + rnd(0, 25));
        else { int r = rnd(0, 9); s += r < 4 ? char('a' + rnd(0, 25)) : r < 7 ? char('A' + rnd(0, 25)) : char(rnd(32, 126)); }
    }
    s[0] = 'x';                                     // dòng không bắt đầu bằng dấu cách
    printf("%lld\n%s\n", K, s.c_str());
}
