// gen <nhóm 1..3> <seed>.  1: |x| < 1e18;  2: không âm, tới 100 chữ số;  3: có âm, tới 100 chữ số.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 0x85EBCA77u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = seed <= 3 ? 100000 : rnd(1, 100000);
    int maxLen = g == 1 ? 18 : 100;
    printf("%d\n", n);
    for (int i = 0; i < n; i++) {
        int t = rnd(0, 5);
        int len = t == 0 ? rnd(1, 3) : t == 1 ? maxLen : rnd(1, maxLen);
        string s;
        if (rnd(0, 9) == 0) s = "0";
        else { s += char('1' + rnd(0, 8)); for (int k = 1; k < len; k++) s += char('0' + (t == 2 ? 9 : rnd(0, 9))); }
        bool am = (g != 2) && s != "0" && rnd(0, 1);
        if (g == 1 && seed % 2 == 0) am = false;
        printf("%s%s\n", am ? "-" : "", s.c_str());
    }
}
