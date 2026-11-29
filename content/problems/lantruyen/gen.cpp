// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int mx = g == 1 ? 1000 : 1000000;
    int n = seed <= 2 ? mx : rnd(1, mx);
    string s(n, '.');
    int kind = seed % 4;
    if (seed == 1) s[n - 1] = 'X';                                  // một nguồn ở cuối: lan hết N - 1 phút
    else if (seed == 2) { s[0] = 'X'; s[n / 2] = '#'; }             // một nửa an toàn
    else for (auto& c : s) { int r = rnd(0, 999); c = r < (kind == 0 ? 2 : 20) ? 'X' : r < (kind == 1 ? 300 : 40) ? '#' : '.'; }
    if (seed == 3) s = string(n, '.');                              // không có ai nhiễm
    puts(s.c_str());
}
