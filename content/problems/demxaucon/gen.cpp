// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 4171510507u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 3 ? mx : rnd(1, mx);
    string s; int k;
    if (seed == 1) { s = string(n, 'a'); k = n / 2; }                         // mọi đoạn bằng nhau: so sánh trực tiếp tốn K bước
    else if (seed == 2) { for (int i = 0; i < n; i++) s += "abc"[i % 3]; k = n / 3; }
    else if (seed == 3) { for (int i = 0; i < n; i++) s += char('a' + rnd(0, 25)); k = 20; }   // gần N đoạn khác nhau
    else {
        int A = seed % 2 ? 2 : 4;
        for (int i = 0; i < n; i++) s += char('a' + rnd(0, A - 1));
        k = rnd(1, min(n, seed % 3 == 0 ? n : 12));
        if (seed == 6) k = n + rnd(0, 3);                                      // K > N
    }
    printf("%d\n%s\n", k, s.c_str());
}
