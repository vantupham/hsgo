// gen <nhóm 1..2> <seed>.  1: N <= 10;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3323198485u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 10 : 1000000;
    int n = seed <= 3 ? mx - (seed == 3) : rnd(1, mx);
    string s;
    if (seed == 1) s = string((n + 1) / 2, '0') + string(n / 2, '1');            // 000…0111…1: chi phí lớn nhất
    else {
        int z = seed % 5 == 4 ? rnd(0, n) : (rnd(0, 1) ? (n + 1) / 2 : n / 2);   // seed 4, 9: thường không xếp được
        s = string(z, '0') + string(n - z, '1');
        shuffle(s.begin(), s.end(), rng);
        if (seed % 3 == 0 && g == 2) sort(s.begin(), s.end(), greater<char>());   // 111…000
    }
    printf("%s\n", s.c_str());
}
