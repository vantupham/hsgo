// gen <nhóm 1..2> <seed>.  1: chỉ E;  2: E hoặc D.  Khóa <= 100 chữ thường, văn bản <= 1e6 ký tự in được
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 3266489917u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    char mode = g == 2 && rnd(0, 1) ? 'D' : 'E';
    string key; int kl = seed == 3 ? 1 : rnd(1, 100); for (int i = 0; i < kl; i++) key += char('a' + rnd(0, 25));
    int n = seed <= 2 ? 1000000 : rnd(1, 1000);
    string s;
    for (int i = 0; i < n; i++) { int r = rnd(0, 9); s += r < 5 ? char('a' + rnd(0, 25)) : r < 7 ? char('A' + rnd(0, 25)) : r < 9 ? ' ' : char(rnd(33, 64)); }
    s[0] = 'Q';
    printf("%c\n%s\n%s\n", mode, key.c_str(), s.c_str());
}
