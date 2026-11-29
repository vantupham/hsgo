// gen <nhóm 1..2> <seed>.  1: dài <= 1000, mỗi số tối đa 4 chữ số;  2: dài <= 1e6, mỗi số tối đa 9 chữ số
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2891336453u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? (seed <= 2 ? 1000 : rnd(1, 1000)) : (seed <= 3 ? 1000000 : rnd(1, 1000000));
    int D = g == 1 ? 4 : 9;
    const string other = " abcxyzABC.,;:-+()";
    string s;
    while ((int)s.size() < n) {
        int len = seed == 1 ? D : rnd(1, D);
        for (int k = 0; k < len && (int)s.size() < n; k++) s += char(seed == 1 ? '9' : '0' + rnd(0, 9));
        if ((int)s.size() >= n) break;
        int gap = rnd(1, seed % 3 == 0 ? 6 : 2);
        for (int k = 0; k < gap && (int)s.size() < n; k++) s += other[rnd(0, (int)other.size() - 1)];
    }
    if (seed % 4 == 3) s.back() = 'x';                     // vài test kết thúc bằng chữ cái
    else if (!isdigit((unsigned char)s.back())) s.back() = '7';
    // không để một dãy chữ số dài quá D ở cuối
    int run = 0; for (int i = (int)s.size() - 1; i >= 0 && isdigit((unsigned char)s[i]); i--) run++;
    if (run > D) s[s.size() - 1 - D] = 'x';
    s[0] = s[0] == ' ' ? 'q' : s[0];
    printf("%s\n", s.c_str());
}
