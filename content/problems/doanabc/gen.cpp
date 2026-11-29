// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6.  Chữ cái a..d
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 4171510507u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 3 ? mx : rnd(1, mx);
    string s;
    if (seed == 1) { s = string(n, 'a'); if (n >= 3) { s[n - 2] = 'b'; s[n - 1] = 'c'; } }   // mỗi l phải duyệt tới cuối
    else if (seed == 2) { for (int i = 0; i < n; i++) s += "abc"[i % 3]; }                     // đáp án rất lớn
    else { int A = seed % 2 ? 3 : 4; for (int i = 0; i < n; i++) s += char('a' + rnd(0, A - 1)); }
    printf("%s\n", s.c_str());
}
