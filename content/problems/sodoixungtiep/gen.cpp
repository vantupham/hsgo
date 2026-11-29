// gen <nhóm 1..2> <seed>.  1: N <= 1e6;  2: N có tới 1e5 chữ số
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1597334677u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int len = g == 1 ? rnd(1, 6) : (seed <= 3 ? 100000 : rnd(1, 100000));
    string s;
    if (seed == 1) s = string(len, '9');                                          // toàn 9
    else {
        for (int i = 0; i < len; i++) s += char('0' + rnd(0, 9));
        if (s[0] == '0') s[0] = '1';
        if (seed == 2 || seed % 3 == 0) for (int i = 0; i < len / 2; i++) s[len - 1 - i] = s[i];   // đã đối xứng
        if (seed % 4 == 0 && len >= 3) for (int i = (len - 1) / 2; i >= max(1, (len - 1) / 2 - 2); i--) { s[i] = '9'; s[len - 1 - i] = '9'; }   // giữa nhiều số 9
    }
    if (g == 1 && seed == 6) s = "999999";
    printf("%s\n", s.c_str());
}
