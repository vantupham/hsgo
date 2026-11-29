// gen <nhóm 1..2> <seed>.  1: |T| <= 1000;  2: |T| <= 1e6.  |P| <= |T|
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 4171510507u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 3 ? mx : rnd(1, mx);
    string t, p;
    if (seed == 1) { t = string(n, 'a'); p = string(n / 2, 'a'); }                       // rất nhiều lần chồng lấn
    else if (seed == 2) { t = string(n, 'a'); p = string(n / 2 - 1, 'a') + "b"; }        // so sánh trâu tốn |P| mỗi vị trí
    else {
        int A = seed % 2 ? 2 : 3;
        string block; int bl = rnd(1, 4); for (int i = 0; i < bl; i++) block += char('a' + rnd(0, A - 1));
        if (seed % 3 == 0) { while ((int)t.size() < n) t += block; t.resize(n); }        // T tuần hoàn
        else for (int i = 0; i < n; i++) t += char('a' + rnd(0, A - 1));
        int m = rnd(1, min(n, seed % 4 == 0 ? n : 8));
        int st = rnd(0, n - m); p = t.substr(st, m);                                       // P luôn xuất hiện ít nhất một lần
    }
    printf("%s\n%s\n", t.c_str(), p.c_str());
}
