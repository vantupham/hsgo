// gen <nhóm 1..2> <seed>.  1: N <= 1000;  2: N <= 1e6
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    int g = atoi(argv[1]); unsigned seed = atoi(argv[2]);
    mt19937 rng(seed * 2654435769u + g);
    auto rnd = [&](int l, int r) { return (int)(rng() % (unsigned)(r - l + 1)) + l; };
    int n = g == 1 ? (seed <= 3 ? 1000 : rnd(1, 1000)) : (seed <= 3 ? 1000000 : rnd(1, 1000000));
    string s;
    if (seed == 1) { for (int i = 0; i < n; i++) s += i % 2 ? 'b' : 'a'; }          // nhiều đoạn nhất
    else if (seed == 2) s = string(n, 'q');                                       // một đoạn duy nhất
    else {
        int L = seed % 2 ? 30 : 3;                                                 // độ dài đoạn tối đa
        while ((int)s.size() < n) {
            char c; do c = 'a' + rnd(0, 25); while (!s.empty() && c == s.back());
            s += string(min(rnd(1, L), n - (int)s.size()), c);
        }
    }
    printf("%s\n", s.c_str());
}
