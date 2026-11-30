// gen <nhóm 1..3> <seed>.  1: A, B < 1e9;  2: B < 1e9;  3: tới 5000 chữ số.  Có số 0, toàn chữ số 9, lũy thừa 10.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x2545F491u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    auto so = [&](int len, int kieu) {
        if (kieu == 0) return string("0");
        if (kieu == 1) return string(len, '9');
        if (kieu == 2) return "1" + string(len - 1, '0');
        string s(1, char('1' + rnd(0, 8))); for (int i = 1; i < len; i++) s += char('0' + rnd(0, 9)); return s;
    };
    int la = g == 1 ? rnd(1, 9) : (seed <= 3 ? 5000 : rnd(1, 5000));
    int lb = g <= 2 ? rnd(1, 9) : (seed <= 3 ? 5000 : rnd(1, 5000));
    int ka = seed == 4 ? 0 : seed == 5 || seed == 1 ? 1 : 3, kb = seed == 6 ? 0 : seed == 1 ? 1 : seed == 5 ? 2 : 3;
    if (g == 1 && seed == 2) { la = 9; lb = 9; ka = 1; kb = 1; }
    printf("%s\n%s\n", so(la, ka).c_str(), so(lb, kb).c_str());
}
