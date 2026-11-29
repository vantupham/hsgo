// gen <nhóm 1..2> <seed>.  1: chỉ + và −, dài <= 1000;  2: có *, dài <= 1e6.  Mỗi số <= 1e9
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 1597334677u + g);
    auto rnd = [&](long long l, long long r) { return l + (long long)(rng() % (unsigned long long)(r - l + 1)); };
    int mx = g == 1 ? 1000 : (seed <= 3 ? 1000000 : (int)rnd(1, 1000000));
    string s;
    while (true) {
        long long x = seed % 2 ? rnd(0, 1000000000) : rnd(0, 20);
        string t = to_string(x);
        if ((int)(s.size() + t.size()) > mx) { if (s.empty()) s = "7"; else s.pop_back(); break; }
        s += t;
        if ((int)s.size() + 1 >= mx) break;
        int r = (int)rnd(0, 9);
        char op = g == 1 ? (r < (seed % 3 == 0 ? 8 : 5) ? '-' : '+') : (r < 4 ? '*' : r < 7 ? '-' : '+');
        s += op;
    }
    if (!isdigit((unsigned char)s.back())) s.pop_back();
    printf("%s\n", s.c_str());
}
