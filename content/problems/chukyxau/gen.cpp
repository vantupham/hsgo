// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 3 ? mx : rnd(1, mx);
    string s;
    if (seed == 1) { s = string(n - 1, 'a') + "b"; }                       // chu kỳ = n, thử trực tiếp tốn O(N^2)
    else {
        int A = seed % 2 ? 2 : 3;
        int b = seed == 2 ? n / 2 + 1 : rnd(1, max(1, seed % 3 == 0 ? n : 20));
        string block; for (int i = 0; i < b; i++) block += char('a' + rnd(0, A - 1));
        while ((int)s.size() < n) s += block;
        s.resize(n);                                                        // thường KHÔNG chia hết cho độ dài khối
        if (seed % 4 == 0) s[rnd(0, n - 1)] = 'z';                          // phá vỡ chu kỳ
    }
    printf("%s\n", s.c_str());
}
