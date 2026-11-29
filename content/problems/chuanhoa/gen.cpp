// gen <nhóm 1..2> <seed>.  1: đã đúng dấu cách, chỉ sai hoa/thường;  2: dấu cách thừa tùy ý.  N <= 10000
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2246822519u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = seed <= 2 ? 10000 : rnd(1, 10000);
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        string s = g == 2 ? string(rnd(0, 3), ' ') : "";
        int w = rnd(1, 5);
        for (int j = 0; j < w; j++) {
            if (j) s += g == 2 ? string(rnd(1, 4), ' ') : " ";
            int len = rnd(1, 10);
            for (int k = 0; k < len; k++) { char c = 'a' + rnd(0, 25); if (rnd(0, 2) == 0) c = toupper(c); s += c; }
        }
        if (g == 2) s += string(rnd(0, 3), ' ');
        printf("%s\n", s.c_str());
    }
}
