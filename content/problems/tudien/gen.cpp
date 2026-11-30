// gen <nhóm 1..2> <seed>.  1: mọi từ cùng độ dài;  2: độ dài 1..20.  Bảng chữ nhỏ để có nhiều từ trùng.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x61C88647u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = seed <= 3 ? 200000 : rnd(1, 200000);
    int sig = seed % 3 == 0 ? 2 : seed % 3 == 1 ? 3 : 26;
    int L = rnd(1, 6);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        int len = g == 1 ? L : (rnd(0, 3) == 0 ? rnd(1, 20) : rnd(1, 4));
        string s; for (int k = 0; k < len; k++) s += char('a' + rnd(0, sig - 1));
        printf("%s\n", s.c_str());
    }
}
