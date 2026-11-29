// gen <nhóm 1..2> <seed>.  1: chỉ số thường;  2: số thường và số La Mã.  Q <= 1e5, giá trị 1..3999
#include <bits/stdc++.h>
using namespace std;
string toRoman(int n) { const int V[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1}; const string S[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"}; string r; for (int i = 0; i < 13; i++) while (n >= V[i]) { r += S[i]; n -= V[i]; } return r; }
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int q = seed <= 2 ? 100000 : rnd(1, 100000);
    printf("%d\n", q);
    for (int i = 0; i < q; i++) {
        int n;
        if (seed == 1) n = i % 3999 + 1;                                         // đủ mọi giá trị
        else { const int D[] = {0, 4, 9, 4, 9, 1, 5, 8}; n = 0; for (int k = 0; k < 4; k++) n = n * 10 + (rnd(0, 1) ? D[rnd(0, 7)] : rnd(0, 9)); n = n % 3999 + 1; }
        if (g == 2 && rnd(0, 1)) printf("%s\n", toRoman(n).c_str()); else printf("%d\n", n);
    }
}
