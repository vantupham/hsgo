// gen <nhóm 1..3> <seed>.  1: N = 1;  2: các dòng cùng độ dài;  3: tùy ý.  N <= 1000, mỗi dòng 1..100 ký tự
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3323198485u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? 1 : (seed <= 2 ? 1000 : rnd(1, 1000));
    int same = rnd(1, 100);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        int len = g == 2 ? same : rnd(1, seed % 2 ? 100 : 12);
        string s; for (int k = 0; k < len; k++) s += rnd(0, 5) == 0 ? ' ' : char(rnd(33, 126));
        if (s[0] == ' ') s[0] = 'x';
        if (s.back() == ' ') s.back() = 'y';
        printf("%s\n", s.c_str());
    }
}
